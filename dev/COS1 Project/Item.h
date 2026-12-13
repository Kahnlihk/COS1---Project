#pragma once
#include <string>

// Manage individual game items..
class Item
{
private:

	//Store the item's information..
	std::string _name;
	std::string _type;
	int _value;

	// Store the item's equipment bonuses..
	int _attackBonus;
	int _defenseBonus;

public:

	// Initialize the item's information..
	Item(const std::string& name, const std::string& type, int value,
		int attackBonus = 0, int defenseBonus = 0);

	// Return the item's information..
	std::string GetName() const;
	std::string GetType() const;
	int GetValue() const;

	// Return the item's equipment bonuses..
	int GetAttackBonus() const;
	int GetDefenseBonus() const;
};