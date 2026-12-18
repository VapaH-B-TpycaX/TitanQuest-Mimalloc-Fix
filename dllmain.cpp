#include "pch.h"
#include <windows.h>
#include "MinHook.h"
#include "mimalloc.h"
#pragma comment(linker, "/export:CloseDriver=C:\\Windows\\SysWOW64\\winmm.CloseDriver,@2")
#pragma comment(linker, "/export:DefDriverProc=C:\\Windows\\SysWOW64\\winmm.DefDriverProc,@3")
#pragma comment(linker, "/export:DriverCallback=C:\\Windows\\SysWOW64\\winmm.DriverCallback,@4")
#pragma comment(linker, "/export:DrvGetModuleHandle=C:\\Windows\\SysWOW64\\winmm.DrvGetModuleHandle,@5")
#pragma comment(linker, "/export:GetDriverModuleHandle=C:\\Windows\\SysWOW64\\winmm.GetDriverModuleHandle,@6")
#pragma comment(linker, "/export:OpenDriver=C:\\Windows\\SysWOW64\\winmm.OpenDriver,@7")
#pragma comment(linker, "/export:PlaySound=C:\\Windows\\SysWOW64\\winmm.PlaySound,@8")
#pragma comment(linker, "/export:PlaySoundA=C:\\Windows\\SysWOW64\\winmm.PlaySoundA,@9")
#pragma comment(linker, "/export:PlaySoundW=C:\\Windows\\SysWOW64\\winmm.PlaySoundW,@10")
#pragma comment(linker, "/export:SendDriverMessage=C:\\Windows\\SysWOW64\\winmm.SendDriverMessage,@11")
#pragma comment(linker, "/export:WOWAppExit=C:\\Windows\\SysWOW64\\winmm.WOWAppExit,@12")
#pragma comment(linker, "/export:auxGetDevCapsA=C:\\Windows\\SysWOW64\\winmm.auxGetDevCapsA,@13")
#pragma comment(linker, "/export:auxGetDevCapsW=C:\\Windows\\SysWOW64\\winmm.auxGetDevCapsW,@14")
#pragma comment(linker, "/export:auxGetNumDevs=C:\\Windows\\SysWOW64\\winmm.auxGetNumDevs,@15")
#pragma comment(linker, "/export:auxGetVolume=C:\\Windows\\SysWOW64\\winmm.auxGetVolume,@16")
#pragma comment(linker, "/export:auxOutMessage=C:\\Windows\\SysWOW64\\winmm.auxOutMessage,@17")
#pragma comment(linker, "/export:auxSetVolume=C:\\Windows\\SysWOW64\\winmm.auxSetVolume,@18")
#pragma comment(linker, "/export:joyConfigChanged=C:\\Windows\\SysWOW64\\winmm.joyConfigChanged,@19")
#pragma comment(linker, "/export:joyGetDevCapsA=C:\\Windows\\SysWOW64\\winmm.joyGetDevCapsA,@20")
#pragma comment(linker, "/export:joyGetDevCapsW=C:\\Windows\\SysWOW64\\winmm.joyGetDevCapsW,@21")
#pragma comment(linker, "/export:joyGetNumDevs=C:\\Windows\\SysWOW64\\winmm.joyGetNumDevs,@22")
#pragma comment(linker, "/export:joyGetPos=C:\\Windows\\SysWOW64\\winmm.joyGetPos,@23")
#pragma comment(linker, "/export:joyGetPosEx=C:\\Windows\\SysWOW64\\winmm.joyGetPosEx,@24")
#pragma comment(linker, "/export:joyGetThreshold=C:\\Windows\\SysWOW64\\winmm.joyGetThreshold,@25")
#pragma comment(linker, "/export:joyReleaseCapture=C:\\Windows\\SysWOW64\\winmm.joyReleaseCapture,@26")
#pragma comment(linker, "/export:joySetCapture=C:\\Windows\\SysWOW64\\winmm.joySetCapture,@27")
#pragma comment(linker, "/export:joySetThreshold=C:\\Windows\\SysWOW64\\winmm.joySetThreshold,@28")
#pragma comment(linker, "/export:mciDriverNotify=C:\\Windows\\SysWOW64\\winmm.mciDriverNotify,@29")
#pragma comment(linker, "/export:mciDriverYield=C:\\Windows\\SysWOW64\\winmm.mciDriverYield,@30")
#pragma comment(linker, "/export:mciExecute=C:\\Windows\\SysWOW64\\winmm.mciExecute,@31")
#pragma comment(linker, "/export:mciFreeCommandResource=C:\\Windows\\SysWOW64\\winmm.mciFreeCommandResource,@32")
#pragma comment(linker, "/export:mciGetCreatorTask=C:\\Windows\\SysWOW64\\winmm.mciGetCreatorTask,@33")
#pragma comment(linker, "/export:mciGetDeviceIDA=C:\\Windows\\SysWOW64\\winmm.mciGetDeviceIDA,@34")
#pragma comment(linker, "/export:mciGetDeviceIDFromElementIDA=C:\\Windows\\SysWOW64\\winmm.mciGetDeviceIDFromElementIDA,@35")
#pragma comment(linker, "/export:mciGetDeviceIDFromElementIDW=C:\\Windows\\SysWOW64\\winmm.mciGetDeviceIDFromElementIDW,@36")
#pragma comment(linker, "/export:mciGetDeviceIDW=C:\\Windows\\SysWOW64\\winmm.mciGetDeviceIDW,@37")
#pragma comment(linker, "/export:mciGetDriverData=C:\\Windows\\SysWOW64\\winmm.mciGetDriverData,@38")
#pragma comment(linker, "/export:mciGetErrorStringA=C:\\Windows\\SysWOW64\\winmm.mciGetErrorStringA,@39")
#pragma comment(linker, "/export:mciGetErrorStringW=C:\\Windows\\SysWOW64\\winmm.mciGetErrorStringW,@40")
#pragma comment(linker, "/export:mciGetYieldProc=C:\\Windows\\SysWOW64\\winmm.mciGetYieldProc,@41")
#pragma comment(linker, "/export:mciLoadCommandResource=C:\\Windows\\SysWOW64\\winmm.mciLoadCommandResource,@42")
#pragma comment(linker, "/export:mciSendCommandA=C:\\Windows\\SysWOW64\\winmm.mciSendCommandA,@43")
#pragma comment(linker, "/export:mciSendCommandW=C:\\Windows\\SysWOW64\\winmm.mciSendCommandW,@44")
#pragma comment(linker, "/export:mciSendStringA=C:\\Windows\\SysWOW64\\winmm.mciSendStringA,@45")
#pragma comment(linker, "/export:mciSendStringW=C:\\Windows\\SysWOW64\\winmm.mciSendStringW,@46")
#pragma comment(linker, "/export:mciSetDriverData=C:\\Windows\\SysWOW64\\winmm.mciSetDriverData,@47")
#pragma comment(linker, "/export:mciSetYieldProc=C:\\Windows\\SysWOW64\\winmm.mciSetYieldProc,@48")
#pragma comment(linker, "/export:midiConnect=C:\\Windows\\SysWOW64\\winmm.midiConnect,@49")
#pragma comment(linker, "/export:midiDisconnect=C:\\Windows\\SysWOW64\\winmm.midiDisconnect,@50")
#pragma comment(linker, "/export:midiInAddBuffer=C:\\Windows\\SysWOW64\\winmm.midiInAddBuffer,@51")
#pragma comment(linker, "/export:midiInClose=C:\\Windows\\SysWOW64\\winmm.midiInClose,@52")
#pragma comment(linker, "/export:midiInGetDevCapsA=C:\\Windows\\SysWOW64\\winmm.midiInGetDevCapsA,@53")
#pragma comment(linker, "/export:midiInGetDevCapsW=C:\\Windows\\SysWOW64\\winmm.midiInGetDevCapsW,@54")
#pragma comment(linker, "/export:midiInGetErrorTextA=C:\\Windows\\SysWOW64\\winmm.midiInGetErrorTextA,@55")
#pragma comment(linker, "/export:midiInGetErrorTextW=C:\\Windows\\SysWOW64\\winmm.midiInGetErrorTextW,@56")
#pragma comment(linker, "/export:midiInGetID=C:\\Windows\\SysWOW64\\winmm.midiInGetID,@57")
#pragma comment(linker, "/export:midiInGetNumDevs=C:\\Windows\\SysWOW64\\winmm.midiInGetNumDevs,@58")
#pragma comment(linker, "/export:midiInMessage=C:\\Windows\\SysWOW64\\winmm.midiInMessage,@59")
#pragma comment(linker, "/export:midiInOpen=C:\\Windows\\SysWOW64\\winmm.midiInOpen,@60")
#pragma comment(linker, "/export:midiInPrepareHeader=C:\\Windows\\SysWOW64\\winmm.midiInPrepareHeader,@61")
#pragma comment(linker, "/export:midiInReset=C:\\Windows\\SysWOW64\\winmm.midiInReset,@62")
#pragma comment(linker, "/export:midiInStart=C:\\Windows\\SysWOW64\\winmm.midiInStart,@63")
#pragma comment(linker, "/export:midiInStop=C:\\Windows\\SysWOW64\\winmm.midiInStop,@64")
#pragma comment(linker, "/export:midiInUnprepareHeader=C:\\Windows\\SysWOW64\\winmm.midiInUnprepareHeader,@65")
#pragma comment(linker, "/export:midiOutCacheDrumPatches=C:\\Windows\\SysWOW64\\winmm.midiOutCacheDrumPatches,@66")
#pragma comment(linker, "/export:midiOutCachePatches=C:\\Windows\\SysWOW64\\winmm.midiOutCachePatches,@67")
#pragma comment(linker, "/export:midiOutClose=C:\\Windows\\SysWOW64\\winmm.midiOutClose,@68")
#pragma comment(linker, "/export:midiOutGetDevCapsA=C:\\Windows\\SysWOW64\\winmm.midiOutGetDevCapsA,@69")
#pragma comment(linker, "/export:midiOutGetDevCapsW=C:\\Windows\\SysWOW64\\winmm.midiOutGetDevCapsW,@70")
#pragma comment(linker, "/export:midiOutGetErrorTextA=C:\\Windows\\SysWOW64\\winmm.midiOutGetErrorTextA,@71")
#pragma comment(linker, "/export:midiOutGetErrorTextW=C:\\Windows\\SysWOW64\\winmm.midiOutGetErrorTextW,@72")
#pragma comment(linker, "/export:midiOutGetID=C:\\Windows\\SysWOW64\\winmm.midiOutGetID,@73")
#pragma comment(linker, "/export:midiOutGetNumDevs=C:\\Windows\\SysWOW64\\winmm.midiOutGetNumDevs,@74")
#pragma comment(linker, "/export:midiOutGetVolume=C:\\Windows\\SysWOW64\\winmm.midiOutGetVolume,@75")
#pragma comment(linker, "/export:midiOutLongMsg=C:\\Windows\\SysWOW64\\winmm.midiOutLongMsg,@76")
#pragma comment(linker, "/export:midiOutMessage=C:\\Windows\\SysWOW64\\winmm.midiOutMessage,@77")
#pragma comment(linker, "/export:midiOutOpen=C:\\Windows\\SysWOW64\\winmm.midiOutOpen,@78")
#pragma comment(linker, "/export:midiOutPrepareHeader=C:\\Windows\\SysWOW64\\winmm.midiOutPrepareHeader,@79")
#pragma comment(linker, "/export:midiOutReset=C:\\Windows\\SysWOW64\\winmm.midiOutReset,@80")
#pragma comment(linker, "/export:midiOutSetVolume=C:\\Windows\\SysWOW64\\winmm.midiOutSetVolume,@81")
#pragma comment(linker, "/export:midiOutShortMsg=C:\\Windows\\SysWOW64\\winmm.midiOutShortMsg,@82")
#pragma comment(linker, "/export:midiOutUnprepareHeader=C:\\Windows\\SysWOW64\\winmm.midiOutUnprepareHeader,@83")
#pragma comment(linker, "/export:midiStreamClose=C:\\Windows\\SysWOW64\\winmm.midiStreamClose,@84")
#pragma comment(linker, "/export:midiStreamOpen=C:\\Windows\\SysWOW64\\winmm.midiStreamOpen,@85")
#pragma comment(linker, "/export:midiStreamOut=C:\\Windows\\SysWOW64\\winmm.midiStreamOut,@86")
#pragma comment(linker, "/export:midiStreamPause=C:\\Windows\\SysWOW64\\winmm.midiStreamPause,@87")
#pragma comment(linker, "/export:midiStreamPosition=C:\\Windows\\SysWOW64\\winmm.midiStreamPosition,@88")
#pragma comment(linker, "/export:midiStreamProperty=C:\\Windows\\SysWOW64\\winmm.midiStreamProperty,@89")
#pragma comment(linker, "/export:midiStreamRestart=C:\\Windows\\SysWOW64\\winmm.midiStreamRestart,@90")
#pragma comment(linker, "/export:midiStreamStop=C:\\Windows\\SysWOW64\\winmm.midiStreamStop,@91")
#pragma comment(linker, "/export:mixerClose=C:\\Windows\\SysWOW64\\winmm.mixerClose,@92")
#pragma comment(linker, "/export:mixerGetControlDetailsA=C:\\Windows\\SysWOW64\\winmm.mixerGetControlDetailsA,@93")
#pragma comment(linker, "/export:mixerGetControlDetailsW=C:\\Windows\\SysWOW64\\winmm.mixerGetControlDetailsW,@94")
#pragma comment(linker, "/export:mixerGetDevCapsA=C:\\Windows\\SysWOW64\\winmm.mixerGetDevCapsA,@95")
#pragma comment(linker, "/export:mixerGetDevCapsW=C:\\Windows\\SysWOW64\\winmm.mixerGetDevCapsW,@96")
#pragma comment(linker, "/export:mixerGetID=C:\\Windows\\SysWOW64\\winmm.mixerGetID,@97")
#pragma comment(linker, "/export:mixerGetLineControlsA=C:\\Windows\\SysWOW64\\winmm.mixerGetLineControlsA,@98")
#pragma comment(linker, "/export:mixerGetLineControlsW=C:\\Windows\\SysWOW64\\winmm.mixerGetLineControlsW,@99")
#pragma comment(linker, "/export:mixerGetLineInfoA=C:\\Windows\\SysWOW64\\winmm.mixerGetLineInfoA,@100")
#pragma comment(linker, "/export:mixerGetLineInfoW=C:\\Windows\\SysWOW64\\winmm.mixerGetLineInfoW,@101")
#pragma comment(linker, "/export:mixerGetNumDevs=C:\\Windows\\SysWOW64\\winmm.mixerGetNumDevs,@102")
#pragma comment(linker, "/export:mixerMessage=C:\\Windows\\SysWOW64\\winmm.mixerMessage,@103")
#pragma comment(linker, "/export:mixerOpen=C:\\Windows\\SysWOW64\\winmm.mixerOpen,@104")
#pragma comment(linker, "/export:mixerSetControlDetails=C:\\Windows\\SysWOW64\\winmm.mixerSetControlDetails,@105")
#pragma comment(linker, "/export:mmDrvInstall=C:\\Windows\\SysWOW64\\winmm.mmDrvInstall,@106")
#pragma comment(linker, "/export:mmGetCurrentTask=C:\\Windows\\SysWOW64\\winmm.mmGetCurrentTask,@107")
#pragma comment(linker, "/export:mmTaskBlock=C:\\Windows\\SysWOW64\\winmm.mmTaskBlock,@108")
#pragma comment(linker, "/export:mmTaskCreate=C:\\Windows\\SysWOW64\\winmm.mmTaskCreate,@109")
#pragma comment(linker, "/export:mmTaskSignal=C:\\Windows\\SysWOW64\\winmm.mmTaskSignal,@110")
#pragma comment(linker, "/export:mmTaskYield=C:\\Windows\\SysWOW64\\winmm.mmTaskYield,@111")
#pragma comment(linker, "/export:mmioAdvance=C:\\Windows\\SysWOW64\\winmm.mmioAdvance,@112")
#pragma comment(linker, "/export:mmioAscend=C:\\Windows\\SysWOW64\\winmm.mmioAscend,@113")
#pragma comment(linker, "/export:mmioClose=C:\\Windows\\SysWOW64\\winmm.mmioClose,@114")
#pragma comment(linker, "/export:mmioCreateChunk=C:\\Windows\\SysWOW64\\winmm.mmioCreateChunk,@115")
#pragma comment(linker, "/export:mmioDescend=C:\\Windows\\SysWOW64\\winmm.mmioDescend,@116")
#pragma comment(linker, "/export:mmioFlush=C:\\Windows\\SysWOW64\\winmm.mmioFlush,@117")
#pragma comment(linker, "/export:mmioGetInfo=C:\\Windows\\SysWOW64\\winmm.mmioGetInfo,@118")
#pragma comment(linker, "/export:mmioInstallIOProcA=C:\\Windows\\SysWOW64\\winmm.mmioInstallIOProcA,@119")
#pragma comment(linker, "/export:mmioInstallIOProcW=C:\\Windows\\SysWOW64\\winmm.mmioInstallIOProcW,@120")
#pragma comment(linker, "/export:mmioOpenA=C:\\Windows\\SysWOW64\\winmm.mmioOpenA,@121")
#pragma comment(linker, "/export:mmioOpenW=C:\\Windows\\SysWOW64\\winmm.mmioOpenW,@122")
#pragma comment(linker, "/export:mmioRead=C:\\Windows\\SysWOW64\\winmm.mmioRead,@123")
#pragma comment(linker, "/export:mmioRenameA=C:\\Windows\\SysWOW64\\winmm.mmioRenameA,@124")
#pragma comment(linker, "/export:mmioRenameW=C:\\Windows\\SysWOW64\\winmm.mmioRenameW,@125")
#pragma comment(linker, "/export:mmioSeek=C:\\Windows\\SysWOW64\\winmm.mmioSeek,@126")
#pragma comment(linker, "/export:mmioSendMessage=C:\\Windows\\SysWOW64\\winmm.mmioSendMessage,@127")
#pragma comment(linker, "/export:mmioSetBuffer=C:\\Windows\\SysWOW64\\winmm.mmioSetBuffer,@128")
#pragma comment(linker, "/export:mmioSetInfo=C:\\Windows\\SysWOW64\\winmm.mmioSetInfo,@129")
#pragma comment(linker, "/export:mmioStringToFOURCCA=C:\\Windows\\SysWOW64\\winmm.mmioStringToFOURCCA,@130")
#pragma comment(linker, "/export:mmioStringToFOURCCW=C:\\Windows\\SysWOW64\\winmm.mmioStringToFOURCCW,@131")
#pragma comment(linker, "/export:mmioWrite=C:\\Windows\\SysWOW64\\winmm.mmioWrite,@132")
#pragma comment(linker, "/export:mmsystemGetVersion=C:\\Windows\\SysWOW64\\winmm.mmsystemGetVersion,@133")
#pragma comment(linker, "/export:sndPlaySoundA=C:\\Windows\\SysWOW64\\winmm.sndPlaySoundA,@134")
#pragma comment(linker, "/export:sndPlaySoundW=C:\\Windows\\SysWOW64\\winmm.sndPlaySoundW,@135")
#pragma comment(linker, "/export:timeBeginPeriod=C:\\Windows\\SysWOW64\\winmm.timeBeginPeriod,@136")
#pragma comment(linker, "/export:timeEndPeriod=C:\\Windows\\SysWOW64\\winmm.timeEndPeriod,@137")
#pragma comment(linker, "/export:timeGetDevCaps=C:\\Windows\\SysWOW64\\winmm.timeGetDevCaps,@138")
#pragma comment(linker, "/export:timeGetSystemTime=C:\\Windows\\SysWOW64\\winmm.timeGetSystemTime,@139")
#pragma comment(linker, "/export:timeGetTime=C:\\Windows\\SysWOW64\\winmm.timeGetTime,@140")
#pragma comment(linker, "/export:timeKillEvent=C:\\Windows\\SysWOW64\\winmm.timeKillEvent,@141")
#pragma comment(linker, "/export:timeSetEvent=C:\\Windows\\SysWOW64\\winmm.timeSetEvent,@142")
#pragma comment(linker, "/export:waveInAddBuffer=C:\\Windows\\SysWOW64\\winmm.waveInAddBuffer,@143")
#pragma comment(linker, "/export:waveInClose=C:\\Windows\\SysWOW64\\winmm.waveInClose,@144")
#pragma comment(linker, "/export:waveInGetDevCapsA=C:\\Windows\\SysWOW64\\winmm.waveInGetDevCapsA,@145")
#pragma comment(linker, "/export:waveInGetDevCapsW=C:\\Windows\\SysWOW64\\winmm.waveInGetDevCapsW,@146")
#pragma comment(linker, "/export:waveInGetErrorTextA=C:\\Windows\\SysWOW64\\winmm.waveInGetErrorTextA,@147")
#pragma comment(linker, "/export:waveInGetErrorTextW=C:\\Windows\\SysWOW64\\winmm.waveInGetErrorTextW,@148")
#pragma comment(linker, "/export:waveInGetID=C:\\Windows\\SysWOW64\\winmm.waveInGetID,@149")
#pragma comment(linker, "/export:waveInGetNumDevs=C:\\Windows\\SysWOW64\\winmm.waveInGetNumDevs,@150")
#pragma comment(linker, "/export:waveInGetPosition=C:\\Windows\\SysWOW64\\winmm.waveInGetPosition,@151")
#pragma comment(linker, "/export:waveInMessage=C:\\Windows\\SysWOW64\\winmm.waveInMessage,@152")
#pragma comment(linker, "/export:waveInOpen=C:\\Windows\\SysWOW64\\winmm.waveInOpen,@153")
#pragma comment(linker, "/export:waveInPrepareHeader=C:\\Windows\\SysWOW64\\winmm.waveInPrepareHeader,@154")
#pragma comment(linker, "/export:waveInReset=C:\\Windows\\SysWOW64\\winmm.waveInReset,@155")
#pragma comment(linker, "/export:waveInStart=C:\\Windows\\SysWOW64\\winmm.waveInStart,@156")
#pragma comment(linker, "/export:waveInStop=C:\\Windows\\SysWOW64\\winmm.waveInStop,@157")
#pragma comment(linker, "/export:waveInUnprepareHeader=C:\\Windows\\SysWOW64\\winmm.waveInUnprepareHeader,@158")
#pragma comment(linker, "/export:waveOutBreakLoop=C:\\Windows\\SysWOW64\\winmm.waveOutBreakLoop,@159")
#pragma comment(linker, "/export:waveOutClose=C:\\Windows\\SysWOW64\\winmm.waveOutClose,@160")
#pragma comment(linker, "/export:waveOutGetDevCapsA=C:\\Windows\\SysWOW64\\winmm.waveOutGetDevCapsA,@161")
#pragma comment(linker, "/export:waveOutGetDevCapsW=C:\\Windows\\SysWOW64\\winmm.waveOutGetDevCapsW,@162")
#pragma comment(linker, "/export:waveOutGetErrorTextA=C:\\Windows\\SysWOW64\\winmm.waveOutGetErrorTextA,@163")
#pragma comment(linker, "/export:waveOutGetErrorTextW=C:\\Windows\\SysWOW64\\winmm.waveOutGetErrorTextW,@164")
#pragma comment(linker, "/export:waveOutGetID=C:\\Windows\\SysWOW64\\winmm.waveOutGetID,@165")
#pragma comment(linker, "/export:waveOutGetNumDevs=C:\\Windows\\SysWOW64\\winmm.waveOutGetNumDevs,@166")
#pragma comment(linker, "/export:waveOutGetPitch=C:\\Windows\\SysWOW64\\winmm.waveOutGetPitch,@167")
#pragma comment(linker, "/export:waveOutGetPlaybackRate=C:\\Windows\\SysWOW64\\winmm.waveOutGetPlaybackRate,@168")
#pragma comment(linker, "/export:waveOutGetPosition=C:\\Windows\\SysWOW64\\winmm.waveOutGetPosition,@169")
#pragma comment(linker, "/export:waveOutGetVolume=C:\\Windows\\SysWOW64\\winmm.waveOutGetVolume,@170")
#pragma comment(linker, "/export:waveOutMessage=C:\\Windows\\SysWOW64\\winmm.waveOutMessage,@171")
#pragma comment(linker, "/export:waveOutOpen=C:\\Windows\\SysWOW64\\winmm.waveOutOpen,@172")
#pragma comment(linker, "/export:waveOutPause=C:\\Windows\\SysWOW64\\winmm.waveOutPause,@173")
#pragma comment(linker, "/export:waveOutPrepareHeader=C:\\Windows\\SysWOW64\\winmm.waveOutPrepareHeader,@174")
#pragma comment(linker, "/export:waveOutReset=C:\\Windows\\SysWOW64\\winmm.waveOutReset,@175")
#pragma comment(linker, "/export:waveOutRestart=C:\\Windows\\SysWOW64\\winmm.waveOutRestart,@176")
#pragma comment(linker, "/export:waveOutSetPitch=C:\\Windows\\SysWOW64\\winmm.waveOutSetPitch,@177")
#pragma comment(linker, "/export:waveOutSetPlaybackRate=C:\\Windows\\SysWOW64\\winmm.waveOutSetPlaybackRate,@178")
#pragma comment(linker, "/export:waveOutSetVolume=C:\\Windows\\SysWOW64\\winmm.waveOutSetVolume,@179")
#pragma comment(linker, "/export:waveOutUnprepareHeader=C:\\Windows\\SysWOW64\\winmm.waveOutUnprepareHeader,@180")
#pragma comment(linker, "/export:waveOutWrite=C:\\Windows\\SysWOW64\\winmm.waveOutWrite,@181")


typedef void* (__cdecl* pfn_malloc)(size_t);
typedef void* (__cdecl* pfn_calloc)(size_t, size_t);
typedef void* (__cdecl* pfn_realloc)(void*, size_t);
typedef void(__cdecl* pfn_free)(void*);
typedef int(__stdcall* pfn_WinMain)(HINSTANCE, HINSTANCE, LPSTR, int);

static pfn_malloc orig_malloc = nullptr;
static pfn_calloc orig_calloc = nullptr;
static pfn_realloc orig_realloc = nullptr;
static pfn_free orig_free = nullptr;
static pfn_malloc orig_new = nullptr;
static pfn_free orig_delete = nullptr;
static LPVOID orig_EntryPoint = nullptr;

void* __cdecl Hook_malloc(size_t size) {
    return mi_malloc(size);
}

void* __cdecl Hook_calloc(size_t count, size_t size) {
    return mi_calloc(count, size);
}

void* __cdecl Hook_realloc(void* ptr, size_t size) {
    if (!ptr) return mi_malloc(size);
    if (mi_is_in_heap_region(ptr)) {
        return mi_realloc(ptr, size);
    }
    void* new_ptr = mi_malloc(size);
    if (new_ptr && orig_free) {
        size_t old_size = _msize(ptr);
        memcpy(new_ptr, ptr, old_size < size ? old_size : size);
        orig_free(ptr);
    }
    return new_ptr;
}

void __cdecl Hook_free(void* ptr) {
    if (!ptr) return;
    if (mi_is_in_heap_region(ptr)) {
        mi_free(ptr);
    }
    else if (orig_free) {
        orig_free(ptr);
    }
}

void* __cdecl Hook_new(size_t size) {
    return mi_malloc(size);
}

void __cdecl Hook_delete(void* ptr) {
    if (!ptr) return;
    if (mi_is_in_heap_region(ptr)) {
        mi_free(ptr);
    }
    else if (orig_delete) {
        orig_delete(ptr);
    }
}

// Эта функция сработает ровно в момент старта главного потока TQ.exe (до запуска других потоков)
void __cdecl Hook_EntryPoint() {
    // Снимаем хук с точки входа, он больше не нужен
    MH_DisableHook(orig_EntryPoint);

    // Ставим хуки на MSVCR110.dll — сейчас в игре работает только 1 главный поток, гонки нет
    if (GetModuleHandleW(L"MSVCR110.dll")) {
        MH_CreateHookApi(L"MSVCR110.dll", "malloc", &Hook_malloc, reinterpret_cast<LPVOID*>(&orig_malloc));
        MH_CreateHookApi(L"MSVCR110.dll", "calloc", &Hook_calloc, reinterpret_cast<LPVOID*>(&orig_calloc));
        MH_CreateHookApi(L"MSVCR110.dll", "realloc", &Hook_realloc, reinterpret_cast<LPVOID*>(&orig_realloc));
        MH_CreateHookApi(L"MSVCR110.dll", "free", &Hook_free, reinterpret_cast<LPVOID*>(&orig_free));
        MH_CreateHookApi(L"MSVCR110.dll", "??2@YAPAXI@Z", &Hook_new, reinterpret_cast<LPVOID*>(&orig_new));
        MH_CreateHookApi(L"MSVCR110.dll", "??3@YAXPAX@Z", &Hook_delete, reinterpret_cast<LPVOID*>(&orig_delete));
        MH_EnableHook(MH_ALL_HOOKS);
    }

    // Передаём управление оригинальному запуску TQ.exe
    ((void(__cdecl*)())orig_EntryPoint)();
}

BOOL APIENTRY DllMain(HMODULE hModule, DWORD ul_reason_for_call, LPVOID lpReserved) {
    if (ul_reason_for_call == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(hModule);

        if (MH_Initialize() == MH_OK) {
            // Находим точку входа (EntryPoint) главного модуля TQ.exe
            HMODULE hExe = GetModuleHandleW(nullptr);
            PIMAGE_DOS_HEADER dosHeader = (PIMAGE_DOS_HEADER)hExe;
            PIMAGE_NT_HEADERS ntHeaders = (PIMAGE_NT_HEADERS)((BYTE*)hExe + dosHeader->e_lfanew);
            LPVOID entryPoint = (LPVOID)((BYTE*)hExe + ntHeaders->OptionalHeader.AddressOfEntryPoint);

            if (MH_CreateHook(entryPoint, &Hook_EntryPoint, &orig_EntryPoint) == MH_OK) {
                MH_EnableHook(entryPoint);
            }
        }
    }
    return TRUE;
}