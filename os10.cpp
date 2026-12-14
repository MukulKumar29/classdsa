
#include <iostream>
#include <windows.h>
using namespace std;

// Function for thread execution
DWORD WINAPI threadFunction(LPVOID arg) {
    cout << "Thread is running..." << endl;
    Sleep(2000);
    cout << "Thread is terminating..." << endl;
    return 0;
}

int main() {

    // Process Creation
    STARTUPINFO si = {0};
    PROCESS_INFORMATION pi = {0};

    si.cb = sizeof(si);

    cout << "Creating Process..." << endl;

    char cmd[] = "C:\\Windows\\System32\\notepad.exe";

    if (CreateProcess(
        NULL, cmd, NULL, NULL, FALSE,
        0, NULL, NULL, &si, &pi
    )) {
        cout << "Process created successfully." << endl;

        Sleep(3000);

        TerminateProcess(pi.hProcess, 0);
        cout << "Process terminated." << endl;

        CloseHandle(pi.hProcess);
        CloseHandle(pi.hThread);
    }
    else {
        cout << "Process creation failed." << endl;
    }

    // Thread Creation
    cout << "\nCreating Thread..." << endl;

    HANDLE hThread = CreateThread(
        NULL, 0, threadFunction, NULL, 0, NULL
    );

    if (hThread != NULL) {
        cout << "Thread created successfully." << endl;

        WaitForSingleObject(hThread, INFINITE);

        cout << "Thread terminated successfully." << endl;

        CloseHandle(hThread);
    }
    else {
        cout << "Thread creation failed." << endl;
    }

    return 0;
}
