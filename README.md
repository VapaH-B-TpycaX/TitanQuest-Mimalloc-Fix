
# Titan Quest Memory Allocator Fix (mimalloc)


### Overview

A lightweight winmm.dll proxy for the 32-bit x86 build of Titan Quest Anniversary Edition. Using MinHook, it redirects standard Windows UCRT memory routines (malloc, calloc, realloc, free, _msize, _expand, _recalloc) to Microsoft's lock-free mimalloc allocator at the executable entry point.

### Why is this needed?

The 2006 Iron Lore engine heavily relies on a single CPU thread and continuously allocates and frees thousands of small memory blocks every frame (especially when spawning enemies, fire effects, and particles). On Windows 10/11, the legacy MSVCR110.dll heap manager becomes a major CPU bottleneck, causing micro-stutters and frame drops even on modern hardware.

### Profiler Results (Very Sleepy, 32-bit)

• Stock Windows Heap: Allocation and deallocation routines took over 60% of the main thread's CPU budget during heavy combat
<img width="998" height="491" alt="image (26)" src="https://github.com/user-attachments/assets/72adf4ed-a4e0-42c8-9726-152ae2a2aae0" />


• Patched Build: Memory calls drop below 0.05% CPU usage, smoothing out frame times and removing allocation stalls.
<img width="1507" height="742" alt="image" src="https://github.com/user-attachments/assets/920fc541-b734-4430-92c2-eacd0cad52da" />


### Key Features

• Zero visual changes: Keeps original shaders and graphics intact.

• Full DXVK compatibility: Works seamlessly alongside DXVK (Vulkan wrapper), as well as native DirectX 9 and DirectX 11 modes.

• Safe heap isolation: Uses mi_is_in_heap_region() to ensure memory blocks allocated before hook initialization are safely freed by the original MSVCR110.dll allocator without crashes.

• Clean uninstall: Does not modify any original game files.

### Installation

1. Place winmm.dll (and optionally tq_mimalloc.ini) into your game directory next to TQ.exe.

2. (Optional) Add the game folder to your antivirus exclusions if it flags unsigned DLL hooks.

3. Launch the game normally.

### Uninstallation

To uninstall, delete winmm.dll and tq_mimalloc.ini from the folder.

### Credits & Open Source

• Built with [Microsoft mimalloc](https://github.com/microsoft/mimalloc) and [TsudaKageyu's MinHook](https://github.com/TsudaKageyu/minhook).


• Source code (dllmain.cpp) is included for full transparency and security verification.
