#include "Item.h"

// Initialize the item's information..
Item::Item(const std::string& name, const std::string& type, int value,
	int attackBonus, int defenseBonus)
{
	_name = name;
	_type = type;
	_value = value;
	_attackBonus = attackBonus;
	_defenseBonus = defenseBonus;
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