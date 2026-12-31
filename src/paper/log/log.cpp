#include "log.h"
#include <windows.h>
#include <iostream>

bool Log::Init() {
    HANDLE handle = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD consoleMode = 0;
    if(!GetConsoleMode(handle, &consoleMode)) {
        return false;
    }
    consoleMode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
    if(!SetConsoleMode(handle, consoleMode)) {
        return false;
    }
    return true;
}

void Log::Info() {

}

void Log::Debug() {

}

void Log::Warn() {

}

void Log::Error() {

}

void Log::Test() {
    std::cout << "\033[31mred text\033[0m\n";
}
