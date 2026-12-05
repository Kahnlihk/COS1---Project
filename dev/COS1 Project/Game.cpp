#include "Game.h"
#include "Input.h"
#include <iostream>

// Start the game and create the player's character..
void Game::Run()
{
	int choice = 0;

	std::cout << "DarkLord: Reckoning of the Realms\n";
	std::cout << "Born with nothing. Forged through battle. Destined for legend.\n";

	_player.CreateCharacter();

	// Repeat the menu until the player exits or dies..
	while (choice != 3 && _player.GetHealth() > 0)
	{
		DisplayMenu();

		// validate the player's main menu selection..
		choice = Input::GetNumber("Enter your selection: ", 1, 3);

		switch (choice)
		{
		case 1:
			_player.DisplayStats();
			break;

		case 2:
			FightEnemy();
			break;

		case 3:
			std::cout << "\nThank you for playing!\n";
			break;
		}
	}
}

// Display the main game menu..
void Game::DisplayMenu()
{
	std::cout << "\n===== Main Menu =====\n";
	std::cout << "1. Character Statistics\n";
	std::cout << "2. Fight an Alien\n";
	std::cout << "3. Exit Game\n";
}

// Handle combat between the player and an enemy..
void Game::FightEnemy()
{
	Enemy enemy;

	// Store the player's combat selection..
	int combatChoice = 0;
	
	std::cout << "\nYou encountered an " << enemy.GetName() << "!\n";

	// Continue fighting until the player or enemy dies..
	while (_player.GetHealth() > 0 && enemy.GetHealth() > 0)
	{

		// Display the combat menu..
		std::cout << "\n===== Combat Menu =====\n";
		std::cout << "1. Attack Enemy\n";
		std::cout << "2. View Character Statistics\n";
		std::cout << "3. Attempt to Escape\n";

		// Validate the player's combat selection..
		combatChoice = Input::GetNumber("Enter your selection: ", 1, 3);

		// Allow the player to view their character statistics..
		if (combatChoice == 2)
		{
			_player.DisplayStats();
			continue;
		}

		// Allow the player to escape from combat..
		if (combatChoice == 3)
		{
			std::cout << "\nYou escaped from combat!\n";
			return;
		}

		enemy.TakeDamage(_player.GetAttackDamage());

		std::cout << "\nYou punch the enemy for " << _player.GetAttackDamage() << " damage.\n";

		// Allow the enemy to attack if it is still alive..
		if (enemy.GetHealth() > 0)
		{
			_player.TakeDamage(enemy.GetAttackDamage());

			std::cout << "The enemy attacks you for " << enemy.GetAttackDamage() << " damage.\n";
		}
		std::cout << "Player Health: " << _player.GetHealth() << "\n";
		std::cout << "Enemy Health: " << enemy.GetHealth() << "\n";
	}

	// Reward the player for defeating the enemy..
	if (enemy.GetHealth() == 0)
	{
		_player.GainExperience(enemy.GetExperienceReward());

		std::cout << "\nEnemy defeated!\n";
		std::cout << "Experience earned: "
			<< enemy.GetExperienceReward() << "\n";
	}
	else
	{
		std::cout << "\nYou have been defeated. Game Over!\n";
	}
}

