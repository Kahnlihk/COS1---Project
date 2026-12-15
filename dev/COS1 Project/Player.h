#pragma once
#include <string>
#include <vector>
#include <optional>
#include "Item.h"


class Player
{
private:
	// Store the player's character information..
	std::string _name;
	std::string _race;
	std::string _gender;

	// Store the player's starting statitistics..
	int _level;
	int _health;
	int _maxHealth;
	int _experience;
	int _attackDamage;
	int _gold;

	// Store the player's inventory items..
	std::vector<Item> _inventory;

	// Store the player's equipped items..
	std::optional<Item> _equippedWeapon;
	std::optional<Item> _equippedArmor;

public:
	// Default constructor..
	Player();

	// Create and display the character..
	void CreateCharacter();
	void DisplayStats();

	// Handle combat and experience..
	int GetAttackDamage();
	int GetHealth();
	void TakeDamage(int damage);
	void GainExperience(int experience);

	// Manage the player's inventory..
	void AddItem(const Item& item);
	void DisplayInventory() const;
	void UseItem();

	// Return the player's inventory without allowing direct modification..
	const std::vector<Item>& GetInventory() const;

	// Remove an item from the player's inventory..
	void RemoveItem(size_t index);
	
	// Manage the player's gold..
	void AddGold(int amount);

	// Return the player's available gold..
	int GetGold() const;

	// Deduct gold after verifying sufficient funds..
	bool SpendGold(int amount);

	// Manage the player's equipment..
	void EquipItem();
	void UnequipItem();
	void DisplayEquipment() const;

	// Return the player's current level..
	int GetLevel() const;
};