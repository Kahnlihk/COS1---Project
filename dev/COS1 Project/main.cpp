#include "Game.h"
#include <iostream>
#include <stdexcept>

int main()
{
	// Create the game object..
	Game game;

	// Start the game and handle unexpected input errors..
	try
	{
		game.Run();
	}
	
	catch (const std::runtime_error& error)
	{
		std::cout << "\n" << error.what() << "\n";
		return 1;
	}

	return 0;
}
