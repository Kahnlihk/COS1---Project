#include "Player.h"
#include "Input.h"
#include "ConsoleColor.h"
#include <iostream>

// Initialize the player's starting statistics..
Player::Player()
{
	_name = "";
	_race = "";
	_gender = "";
	_level = 0;
	_health = 100;
	_maxHealth = 100;
	_experience = 0;
	_attackDamage = 10;
	_gold = 0;
}

// Allow the player to create a character..
void Player::CreateCharacter()
{
	int choice = 0;

	// Select the character's race..
	ConsoleColor::Print("\nSelect your race:\n", ConsoleColor::Ink::Cyan);
	ConsoleColor::Print("1. Human\n", ConsoleColor::Ink::Cyan);
	ConsoleColor::Print("2. Elf\n", ConsoleColor::Ink::Cyan);
	
	choice = Input::GetNumber("Enter your selection: ", 1, 2);

	if (choice == 1)
	{
		_race = "Human";
	}
	else
	{
		_race = "Elf";
	}

	// Select the character's gender..
	ConsoleColor::Print("\nSelect your gender:\n", ConsoleColor::Ink::Cyan);
	ConsoleColor::Print("1. Male\n", ConsoleColor::Ink::Cyan);
	ConsoleColor::Print("2. Female\n", ConsoleColor::Ink::Cyan);
	
	choice = Input::GetNumber("Enter your selection: ", 1, 2);

	if (choice == 1)
	{
		_gender = "Male";
	}
	else
	{
		_gender = "Female";
	}

	// Enter the character's name..
	_name = Input::GetText("\nEnter character name: ");


	std::cout << "\nCharacter created successfully!\n";
}

// Display the player's current statistics..
void Player::DisplayStats()
{
	std::cout << "\n===== Character Statistics =====\n";
	std::cout << "Name: " << _name << "\n";
	std::cout << "Race: " << _race << "\n";
	std::cout << "Gender: " << _gender << "\n";
	ConsoleColor::Print("Level: " + std::to_string(_level) + "\n", ConsoleColor::Ink::Green);
	ConsoleColor::Print("Health: " + std::to_string(_health) + " / " + std::to_string(_maxHealth) + "\n", ConsoleColor::Ink::Red);
	ConsoleColor::Print("Experience: " + std::to_string(_experience) + "\n", ConsoleColor::Ink::Green);
	ConsoleColor::Print("Attack Damage: " + std::to_string(_attackDamage) + "\n", ConsoleColor::Ink::Yellow);
	std::cout << "Gold: " << _gold << "\n";
}

// Return the player's attack damage..
int Player::GetAttackDamage()
{
	return _attackDamage;
}

// Return the plyer's remaining health..
int Player::GetHealth()
{
	return _health;
}

// Reduce the player's health when attacked..
void Player::TakeDamage(int damage)
{
	_health -= damage;

	if (_health < 0)
	{
		_health = 0;
	}
}

// Increase the player's experience..
void Player::GainExperience(int experience)
{
	_experience += experience;

	// Establish the experience required for each level..
	int requiredExperience = 125 * (_level + 1);

	// Allow multiple level-ups from a single experience reward..
	while (_experience >= requiredExperience && _level < 5)
	{
		_experience -= requiredExperience;
		_level++;

		// Increase the player's statistics after leveling up..
		_maxHealth += 20;
		_health = _maxHealth;
		_attackDamage += 5;

		// Notify the player that they have leveled up..
		ConsoleColor::Print("\n===== LEVEL UP =====\n", ConsoleColor::Ink::Gold);
		ConsoleColor::Print("Congratulations, " + _name + "!\n", ConsoleColor::Ink::Gold);
		ConsoleColor::Print("You have reached Level " + std::to_string(_level) + "!\n", ConsoleColor::Ink::Gold);
		ConsoleColor::Print("Maximum Health increased by 20!\n", ConsoleColor::Ink::Red);
		ConsoleColor::Print("Attack Damage increased by 5!\n", ConsoleColor::Ink::Yellow);
		ConsoleColor::Print("Health fully restored!\n", ConsoleColor::Ink::Red);

		// Recalculate the experience required for the next level..
		requiredExperience = 125 * (_level + 1);
	}
}

// Add an item to the player's inventory..
void Player::AddItem(const Item& item)
{
	_inventory.push_back(item);
}

// Display the player's current inventory..
void Player::DisplayInventory() const
{
	ConsoleColor::Print("\n===== Player Inventory =====\n", ConsoleColor::Ink::Orange);

	if (_inventory.empty())
	{
		ConsoleColor::Print("Your inventory is empty.\n", ConsoleColor::Ink::Orange);
		return;
	}

	// Display each item stored in the inventory..
	for (const Item& item : _inventory)
	{
		ConsoleColor::Print(item.GetName() + " | Type: " + item.GetType() +   " | Value: " + 
			std::to_string(item.GetValue()) + " Gold\n", ConsoleColor::Ink::Orange);
	}

	ConsoleColor::Print("Total Items: " + std::to_string(_inventory.size()) + "\n", ConsoleColor::Ink::Orange);
}

// Increase the player's accumulated gold..
void Player::AddGold(int amount)
{
	_gold += amount;
}