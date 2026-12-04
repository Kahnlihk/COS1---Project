#include "Input.h"
#include <iostream>
#include <stdexcept>
#include <string>

// Validate numerical input..
int Input::GetNumber(const std::string& prompt, int min, int max)
{
	while (true)
	{
		std::cout << prompt;

		std::string input;

		if (!std::getline(std::cin, input))
		{
			throw std::runtime_error("Input stream closed.");
		}

		try
		{
			size_t position = 0;
			int number = std::stoi(input, &position);

			if (position != input.length())
			{
				std::cout << "Please enter a whole number.\n";
				continue;
			}

			if (number >= min && number <= max)
			{
				return number;
			}

			std::cout << "That number is outside the available choices.\n";
		}

		catch (const std::invalid_argument&)
		{
			std::cout << "Please enter a valid number.\n";
		}

		catch (const std::out_of_range&)
		{
			std::cout << "That number is too large or too small.\n";
		}
	}
}

// Validate text input..
std::string Input::GetText(const std::string& prompt)
{
	while (true)
	{
		std::cout << prompt;

		std::string input;

		if (!std::getline(std::cin, input))
		{
			throw std::runtime_error("Input stream closed.");
		}

		if (input.find_first_not_of(" \t\r\n") != std::string::npos)
		{
			return input;
		}

		std::cout << "Input cannot be empty. Please try again.\n";
	}
}