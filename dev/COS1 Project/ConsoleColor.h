#pragma once
#include <iostream>
#include <string>
#include <Windows.h>

// Manage console text colors..
class ConsoleColor
{
public:

    // Define available console colors..
    enum class Ink
    {
        Default,
        Blue,
        Green,
        Cyan,
        Red,
        Pink,
        Yellow,
        White,
        Purple,
        Magenta,
        Gold,
        Orange
    };

    // Print text using the selected color..
    static void Print(const std::string& text, Ink color)
    {
        HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);

        DWORD mode = 0;
        GetConsoleMode(console, &mode);
        SetConsoleMode(console, mode | ENABLE_VIRTUAL_TERMINAL_PROCESSING);

        // Apply the selected RGB color..
        switch (color)
        {
        case Ink::Blue:
            std::cout << "\033[38;2;85;153;255m";
            break;

        case Ink::Green:
            std::cout << "\033[38;2;85;255;85m";
            break;

        case Ink::Cyan:
            std::cout << "\033[38;2;85;255;255m";
            break;

        case Ink::Red:
            std::cout << "\033[38;2;255;68;68m";
            break;

        case Ink::Pink:
            std::cout << "\033[38;2;255;105;180m";
            break;

        case Ink::Yellow:
            std::cout << "\033[38;2;255;255;0m";
            break;

        case Ink::White:
            std::cout << "\033[38;2;255;255;255m";
            break;

        case Ink::Purple:
            std::cout << "\033[38;2;191;64;255m";
            break;

        case Ink::Magenta:
            std::cout << "\033[38;2;255;0;204m";
            break;

        case Ink::Gold:
            std::cout << "\033[38;2;255;215;0m";
            break;

        default:
            std::cout << "\033[0m";
            break;
        
        case Ink::Orange:
            std::cout << "\033[38;2;255;165;0m";
            break;
        }

        // Display the text..
        std::cout << text;

        // Restore the default text color..
        std::cout << "\033[0m";
        std::cout.flush();
    }
};