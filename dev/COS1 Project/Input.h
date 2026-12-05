#pragma once
#include <string>

// provide reusable input validation..
class Input
{
public:
	static int GetNumber(const std::string& prompt, int min, int max);
	static std::string GetText(const std::string& prompt);
};