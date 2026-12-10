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

public:

	// Initialize the item's information..
	Item(const std::string& name, const std::string& type, int value);

	// Return the item's information..
	std::string GetName() const;
	std::string GetType() const;
	int GetValue() const;
};