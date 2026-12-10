#include "Item.h"

// Initialize the item's information..
Item::Item(const std::string& name, const std::string& type, int value)
{
	_name = name;
	_type = type;
	_value = value;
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