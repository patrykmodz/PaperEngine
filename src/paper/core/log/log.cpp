#include "log.h"
#include "../colour.h"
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

void Log::Info(const std::string& message) {
    std::cout << Colour::Magenta << "[ INFO ] " << message << Colour::Reset << "\n";
}

void Log::Debug(const std::string& message) {
    std::cout << Colour::Blue << "[ DEBUG ] " << message << Colour::Reset << "\n";
}

void Log::Warn(const std::string& message) {
    std::cout << Colour::Yellow << "[ WARN ] " << message << Colour::Reset << "\n";
}

void Log::Error(const std::string& message) {
    std::cout << Colour::Red << "[ ERROR ] " << message << Colour::Reset << "\n";
}

void Log::Test() {
    std::string testColour;
    testColour = "RED";
    std::cout << Colour::Red << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
    testColour = "GREEN";
    std::cout << Colour::Green << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
    testColour = "YELLOW";
    std::cout << Colour::Yellow << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
    testColour = "BLUE";
    std::cout << Colour::Blue << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
    testColour = "MAGENTA";
    std::cout << Colour::Magenta << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
    testColour = "CYAN";
    std::cout << Colour::Cyan << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
    testColour = "WHITE";
    std::cout << Colour::White << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
    testColour = "GREY";
    std::cout << Colour::Grey << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
    testColour = "ORANGE";
    std::cout << Colour::Orange << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
    testColour = "PINK";
    std::cout << Colour::Pink << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
    testColour = "RESET";
    std::cout << Colour::Reset << "[ TEST ] THIS TEXT SHOULD APPEAR " << testColour << Colour::Reset << "\n";
}
