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
	ConsoleColor::Print("Attack Damage: " + std::to_string(GetAttackDamage()) + "\n", ConsoleColor::Ink::Yellow);
	std::cout << "Gold: " << _gold << "\n";
}

// Return the player's total attack damage..
int Player::GetAttackDamage()
{
	int totalDamage = _attackDamage;

	// Apply the equipped weapon's attack bonus..
	if (_equippedWeapon.has_value())
	{
		totalDamage += _equippedWeapon->GetAttackBonus();
	}

	return totalDamage;
}

// Return the player's remaining health..
int Player::GetHealth()
{
	return _health;
}

// Reduce the player's health when attacked..
void Player::TakeDamage(int damage)
{
	// Apply the equipped armor's defense bonus..
	if (_equippedArmor.has_value())
	{
		damage -= _equippedArmor->GetDefenseBonus();
	}

	// Prevent negative damage from restoring health..
	if (damage < 0)
	{
		damage = 0;
	}

	_health -= damage;

	// Prevent the player's helth from falling below zero..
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
	for (size_t i = 0; i < _inventory.size(); i++)
	{
		const Item& item = _inventory[i];

		// Display the item's number, name, type, and value..
		ConsoleColor::Print(std::to_string(i + 1) + ". " +
			item.GetName() + " | Type: " + item.GetType() +
			" | Value: " + std::to_string(item.GetValue()) +
			" Gold\n", ConsoleColor::Ink::Orange);

		// Display the item's attack bonus..
		if (item.GetAttackBonus() > 0)
		{
			ConsoleColor::Print("   Attack Bonus: +" +
				std::to_string(item.GetAttackBonus()) + "\n", ConsoleColor::Ink::Yellow);
		}

		// Display the item's defense bonus..
		if (item.GetDefenseBonus() > 0)
		{
			ConsoleColor::Print("   Defense Bonus: +" +
				std::to_string(item.GetDefenseBonus()) + "\n", ConsoleColor::Ink::Blue);
		}

		// Display the item's health restoration amount..
		if (item.GetHealingAmount() > 0)
		{
			ConsoleColor::Print("   Health Restoration: +" +
				std::to_string(item.GetHealingAmount()) + "\n", ConsoleColor::Ink::Red);
		}
	}

	ConsoleColor::Print("Total Items: " + std::to_string(_inventory.size()) + "\n", ConsoleColor::Ink::Orange);
}

// Allow the player to use a consumable item..
void Player::UseItem()
{
	// Store the locations of available consumable items..
	std::vector<size_t> consumableItems;

	ConsoleColor::Print("\n===== Use Item =====\n", ConsoleColor::Ink::Orange);

	// Locate and display consumable items..
	for (size_t i = 0; i < _inventory.size(); i++)
	{
		const Item& item = _inventory[i];

		if (item.GetType() == "Consumable")
		{
			consumableItems.push_back(i);

			ConsoleColor::Print(std::to_string(consumableItems.size()) + ". " +
				item.GetName() + " | Healing: +" +
				std::to_string(item.GetHealingAmount()) + "\n", ConsoleColor::Ink::Orange);
		}
	}

	// Verify that consumable items are available..
	if (consumableItems.empty())
	{
		ConsoleColor::Print("No consumable items available.\n", ConsoleColor::Ink::Orange);
		return;
	}

	// Allow the player to cancel the selection..
	std::cout << "0. Cancel\n";

	int choice = Input::GetNumber("Select an item: ", 0, static_cast<int>(consumableItems.size()));

	if (choice == 0)
	{
		return;
	}

	// Prevent wasting a potion at full health..
	if (_health == _maxHealth)
	{
		ConsoleColor::Print("\nYour health is already full.\n", ConsoleColor::Ink::Green);
		return;
	}

	// Retrieve the selected consumable item..
	size_t itemIndex = consumableItems[choice - 1];
	const Item& item = _inventory[itemIndex];

	int previousHealth = _health;

	// Restore the player's health..
	_health += item.GetHealingAmount();

	// Prevent health from exceeding maximum health..
	if (_health > _maxHealth)
	{
		_health = _maxHealth;
	}

	// Display the item used and actual health restored..
	ConsoleColor::Print("\nUsed: " + item.GetName() + "\n", ConsoleColor::Ink::Green);

	ConsoleColor::Print("Health restored: " + std::to_string(_health - previousHealth) + "\n", ConsoleColor::Ink::Red);

	// Remove the consumed item from the inventory..
	_inventory.erase(_inventory.begin() + itemIndex);
}

// Increase the player's accumulated gold..
void Player::AddGold(int amount)
{
	_gold += amount;
}

// Allow the player to equip an inventory item..
void Player::EquipItem()
{
	if (_inventory.empty())
	{
		ConsoleColor::Print("\nYour inventory is empty.\n", ConsoleColor::Ink::Orange);
		return;
	}

	ConsoleColor::Print("\n===== Equip Item =====\n", ConsoleColor::Ink::Orange);

	// Display the available inventory items..
	for (size_t i = 0; i < _inventory.size(); i++)
	{
		const Item& item = _inventory[i];

		ConsoleColor::Print(std::to_string(i + 1) + ". " +
			item.GetName() + " | Type: " + item.GetType() +
			" | Attack: +" + std::to_string(item.GetAttackBonus()) +
			" | Defense: +" + std::to_string(item.GetDefenseBonus()) +
			"\n", ConsoleColor::Ink::Orange);
	}

	// Allow the player to cancel the selection..
	std::cout << "0. Cancel\n";

	int choice = Input::GetNumber("Select an item: ", 0, static_cast<int>(_inventory.size()));

	if (choice == 0)
	{
		return;
	}

	// Copy the selected inventory item..
	Item selectedItem = _inventory[choice - 1];

	// Verify that the selected item can be equipped..
	if (selectedItem.GetType() != "Weapon" && selectedItem.GetType() != "Armor")
	{
		ConsoleColor::Print("\nThis item cannot be equipped. \n", ConsoleColor::Ink::Red);
		return;
	}

	// Remove the selected item from the inventory..
	_inventory.erase(_inventory.begin() + choice - 1);

	// Equip the selected weapon..
	if (selectedItem.GetType() == "Weapon")
	{
		if (_equippedWeapon.has_value())
		{
			AddItem(_equippedWeapon.value());
		}

		_equippedWeapon = selectedItem;
	}

	// Equip the selected armor..
	else
	{
		if (_equippedArmor.has_value())
		{
			AddItem(_equippedArmor.value());
		}

		_equippedArmor = selectedItem;
	}

	ConsoleColor::Print("\nEquipped: " + selectedItem.GetName() + "\n", ConsoleColor::Ink::Green);
}

// Allow the player to unequip an equipped item..
void Player::UnequipItem()
{
	ConsoleColor::Print("\n===== Unequip Item =====\n", ConsoleColor::Ink::Orange);

	// Display the available equipment slots..
	ConsoleColor::Print("1. Weapon\n", ConsoleColor::Ink::Orange);
	ConsoleColor::Print("2. Armor\n", ConsoleColor::Ink::Orange);
	std::cout << "0. Cancel\n";

	int choice = Input::GetNumber("Enter your selection: ", 0, 2);

	// Allow the player to cancel the selection..
	if (choice == 0)
	{
		return;
	}

	// Unequip the player's weapon..
	if (choice == 1)
	{
		if (_equippedWeapon.has_value())
		{
			AddItem(_equippedWeapon.value());

			ConsoleColor::Print("\nUnequipped: " +
				_equippedWeapon->GetName() + "\n", ConsoleColor::Ink::Green);

			_equippedWeapon.reset();
		}
		else
		{
			ConsoleColor::Print("\nNo weapon equipped.\n", ConsoleColor::Ink::Red);
		}
	}

	// Unequip the player's armor..
	else
	{
		if (_equippedArmor.has_value())
		{
			AddItem(_equippedArmor.value());

			ConsoleColor::Print("\nUnequipped: " +
				_equippedArmor->GetName() + "\n", ConsoleColor::Ink::Green);

			_equippedArmor.reset();
		}
		else
		{
			ConsoleColor::Print("\nNo armor equipped.\n", ConsoleColor::Ink::Red);
		}
	}
}

// Display the player's currently equipped items..
void Player::DisplayEquipment() const
{
	ConsoleColor::Print("\n===== Equipped Items =====\n", ConsoleColor::Ink::Orange);

	// Display the player's equipped weapon..
	if (_equippedWeapon.has_value())
	{
		ConsoleColor::Print("Weapon: " + _equippedWeapon->GetName() +
			" | Attack: +" + std::to_string(_equippedWeapon->GetAttackBonus()) +
			"\n", ConsoleColor::Ink::Orange);
	}
	else
	{
		ConsoleColor::Print("Weapon: None\n", ConsoleColor::Ink::Orange);
	}

	// Display the player's equipped armor..
	if (_equippedArmor.has_value())
	{
		ConsoleColor::Print("Armor: " + _equippedArmor->GetName() +
			" | Defense: +" + std::to_string(_equippedArmor->GetDefenseBonus()) +
			"\n", ConsoleColor::Ink::Orange);
	}
	else
	{
		ConsoleColor::Print("Armor: None\n", ConsoleColor::Ink::Orange);
	}
}

// Return the player's available gold..
int Player::GetGold() const
{
	return _gold;
}

// Deduct gold after verifying sufficient funds..
bool Player::SpendGold(int amount)
{
	// Prevent invalid transactions and insufficient funds..
	if (amount <= 0 || amount > _gold)
	{
		return false;
	}
	
	// Deduct the purchase price from the player's gold..
	_gold -= amount;

	// Confirm the transaction was successful..
	return true;
}

// Return the player's inventory without copying or modifying it..
const std::vector<Item>& Player::GetInventory() const
{
	return _inventory;
}

// Remove an item from the player's inventory..
void Player::RemoveItem(size_t index)
{
	// Verify that the selected inventory index is valid..
	if (index < _inventory.size())
	{
		// Remove the selected item from the inventory vector..
		_inventory.erase(_inventory.begin() + index);
	}
}

// Return the player's current level..
int Player::GetLevel() const
{
	return _level;
}