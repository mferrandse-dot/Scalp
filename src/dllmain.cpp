#include "config.hpp"

// actual main function
/*
Init memory scanning and the ui
*/
void patcherThread(LPVOID hModule);

BOOL APIENTRY DllMain( HMODULE hModule,
                       DWORD  ul_reason_for_call,
                       LPVOID lpReserved
                     )
{
    switch (ul_reason_for_call)
    {
    case DLL_PROCESS_ATTACH:
        HANDLE hThread = CreateThread(nullptr, 0,
            (LPTHREAD_START_ROUTINE)patcherThread, hModule, 0, 0);
        if (hThread != nullptr)
            CloseHandle(hThread);
        break;
    //case DLL_THREAD_ATTACH:
    //case DLL_THREAD_DETACH:
    //case DLL_PROCESS_DETACH:
    //    break;
    }
    return TRUE;
}

void patcherThread(LPVOID vhModule)
{
    HMODULE hModule = (HMODULE)vhModule;

    SetConsole();

}