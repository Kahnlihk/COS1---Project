#include "Item.h"

// Initialize the item's information..
Item::Item(const std::string& name, const std::string& type, int value,
	int attackBonus, int defenseBonus, int healingAmount)
{
	_name = name;
	_type = type;
	_value = value;
	_attackBonus = attackBonus;
	_defenseBonus = defenseBonus;
	_healingAmount = healingAmount;
}

// Return the item's name..
std::string Item::GetName() const
{
	return _name;
}

// Return the item's type..
std::string Item::GetType() const
{
	return _type;
}

// Return the item's gold value..
int Item::GetValue() const
{
	return _value;
}

// Return the item's attack bonus..
int Item::GetAttackBonus() const
{
	return _attackBonus;
}

// Return the item's defense bonus..
int Item::GetDefenseBonus() const
{
	return _defenseBonus;
}

// Return the item's healing value..
int Item::GetHealingAmount() const
{
	return _healingAmount;
}