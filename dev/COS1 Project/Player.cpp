#include "Player.h"
#include "iostream"

// Initialize the player's starting statistics..
Player::Player()
{
	_name = "";
	_race = "";
	_gender = "";
	_level = 0;
	_health = 100;
	_experience = 0;
	_attackDamage = 10;
	_gold = 0;
}

// Allow the player to create a character..
void Player::CreateCharacter()
{
	int choice = 0;

	std::cout << "\nSelect your race:\n";
	std::cout << "1. Human\n";
	std::cout << "2. Elf\n";
	std::cin >> choice;

	if (choice == 1)
	{
		_race = "Human";
	}
	else
	{
		_race = "Elf";
	}

	// Select the character's gender..
	std::cout << "\nSelect your gender:\n";
	std::cout << "1. Male\n";
	std::cout << "2. Female\n";
	std::cin >> choice;

	if (choice == 1)
	{
		_gender = "Male";
	}
	else
	{
		_gender = "Female";
	}

	// Enter the character's name..
	std::cout << "\nEnter character name: ";
	std::cin >> _name;

	std::cout << "\nCharacter created successfully!\n";
}