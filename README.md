
# Titan Quest Memory Allocator Fix (mimalloc)


### Overview

A lightweight proxy DLL (winmm.dll) for Titan Quest Anniversary Edition (32-bit / x86) that replaces the legacy Visual C++ 2012 (MSVCR110.dll) memory management functions (malloc, calloc, realloc, free, operator new, operator delete) with Microsoft's modern, lock-free mimalloc allocator via MinHook.

### Why is this needed?

The 2006 Iron Lore engine heavily relies on a single CPU thread and continuously allocates and frees thousands of small memory blocks every frame (especially when spawning enemies, fire effects, and particles). On Windows 10/11, the legacy MSVCR110.dll heap manager becomes a major CPU bottleneck, causing micro-stutters and frame drops even on modern hardware.

### Profiler Results (Very Sleepy, 32-bit)

• Before (Stock MSVCR110.dll): operator new (33.77%) + free (26.75%) consumed 60.52% of the main thread's CPU time.
<img width="998" height="491" alt="image (26)" src="https://github.com/user-attachments/assets/72adf4ed-a4e0-42c8-9726-152ae2a2aae0" />


• After (with mimalloc hook): mi_malloc (~0.00%) + mi_free (0.045%) consume less than 0.05% of CPU time, leaving the main thread mostly idle on a 60 FPS cap and eliminating memory-induced stutters.
<img width="1507" height="742" alt="image" src="https://github.com/user-attachments/assets/920fc541-b734-4430-92c2-eacd0cad52da" />


### Key Features

• Zero visual changes: Keeps original shaders and graphics intact.

• Full DXVK compatibility: Works seamlessly alongside DXVK (Vulkan wrapper), as well as native DirectX 9 and DirectX 11 modes.

• Safe heap isolation: Uses mi_is_in_heap_region() to ensure memory blocks allocated before hook initialization are safely freed by the original MSVCR110.dll allocator without crashes.

• Clean uninstall: Does not modify any original game files.

### Installation

1. Download the archive and extract winmm.dll into your game root folder (next to TQ.exe), e.g.:
...\Steam\steamapps\common\Titan Quest Anniversary Edition\
2. (Optional) Add the game folder to your antivirus exclusions if it flags unsigned DLL hooks.
3. Launch the game normally.

### Uninstallation

Simply delete winmm.dll from the game folder.

### Credits & Open Source

• Built with [Microsoft mimalloc](https://github.com/microsoft/mimalloc) and [TsudaKageyu's MinHook](https://github.com/TsudaKageyu/minhook).


• Source code (dllmain.cpp) is included for full transparency and security verification.
