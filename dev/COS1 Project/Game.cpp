#include "Game.h"
#include "Input.h"
#include "ConsoleColor.h"
#include "Loot.h"
#include <iostream>

// Start the game and create the player's character..
void Game::Run()
{
    int choice = 0;

    std::cout << "DarkLord: Reckoning of the Realms\n";
    std::cout << "Born with nothing. Forged through battle. Destined for legend.\n";

    _player.CreateCharacter();

    // Repeat the menu until the player exits or dies..
    while (choice != 5 && _player.GetHealth() > 0 && !_gameWon)
    {
        DisplayMenu();

        // Validate the player's main menu selection..
        choice = Input::GetNumber("Enter your selection: ", 1, 5);

        switch (choice)
        {
        case 1:
            _player.DisplayStats();
            break;

        case 2:
            FightEnemy();
            break;

        case 3:
            ManageInventory();
            break;

        case 4:
            _merchant.OpenShop(_player);
            break;

        case 5:
            std::cout << "\nThank you for playing!\n";
            break;
        }
    }
}

// Display the main game menu..
void Game::DisplayMenu()
{
    ConsoleColor::Print("\n===== Main Menu =====\n", ConsoleColor::Ink::Magenta);
    ConsoleColor::Print("1. Character Statistics\n", ConsoleColor::Ink::Magenta);
    
    // Display the final boss ecnounter when the player reaches level 5..
    if (_player.GetLevel() == 5)
    {
        ConsoleColor::Print("2. Fight DarkLord\n", ConsoleColor::Ink::Gold);
    }
    else
    {
        ConsoleColor::Print("2. Fight an Alien\n", ConsoleColor::Ink::Magenta);
    }
    ConsoleColor::Print("3. Inventory Management\n", ConsoleColor::Ink::Orange);
    ConsoleColor::Print("4. Visit Merchant\n", ConsoleColor::Ink::Gold);
    ConsoleColor::Print("5. Exit Game\n", ConsoleColor::Ink::Magenta);
}

// Display the player's inventory menu..
void Game::DisplayInventoryMenu()
{
    ConsoleColor::Print("\n===== Inventory Menu =====\n", ConsoleColor::Ink::Orange);
    ConsoleColor::Print("1. View Inventory\n", ConsoleColor::Ink::Orange);
    ConsoleColor::Print("2. View Equipped Items\n", ConsoleColor::Ink::Orange);
    ConsoleColor::Print("3. Equip Item\n", ConsoleColor::Ink::Orange);
    ConsoleColor::Print("4. Unequip Item\n", ConsoleColor::Ink::Orange);
    ConsoleColor::Print("5. Use Item\n", ConsoleColor::Ink::Orange);
    ConsoleColor::Print("0. Return to Main Menu\n", ConsoleColor::Ink::Orange);
}

// Manage the player's inventory selections..
void Game::ManageInventory()
{
    int choice = 0;

    do
    {
        DisplayInventoryMenu();

        choice = Input::GetNumber("Enter your selection: ", 0, 5);

        switch (choice)
        {
        case 1:
            _player.DisplayInventory();
            break;

        case 2:
            _player.DisplayEquipment();
            break;

        case 3:
            _player.EquipItem();
            break;

        case 4:
            _player.UnequipItem();
            break;

        case 5:
            _player.UseItem();
            break;
        }

    } while (choice != 0);
}

// Display the combat menu..
void Game::DisplayCombatMenu()
{
    ConsoleColor::Print("\n===== Combat Menu =====\n", ConsoleColor::Ink::Pink);
    ConsoleColor::Print("1. Attack Enemy\n", ConsoleColor::Ink::Pink);
    ConsoleColor::Print("2. View Character Statistics\n", ConsoleColor::Ink::Pink);
    ConsoleColor::Print("3. Use Health Potion\n", ConsoleColor::Ink::Pink);
    ConsoleColor::Print("4. Attempt to Escape\n", ConsoleColor::Ink::Pink);
}

// Handle player and enemy attacks..
void Game::ProcessCombatTurn(Enemy& enemy)
{
    // Apply the player's attack damage to the enemy..
    enemy.TakeDamage(_player.GetAttackDamage());

    ConsoleColor::Print("\nYou attack the enemy!\n", ConsoleColor::Ink::Blue);
    ConsoleColor::Print("Damage dealt: " + std::to_string(_player.GetAttackDamage()) + "\n", ConsoleColor::Ink::Yellow);

    // Allow the enemy to attack if it is still alive..
    if (enemy.GetHealth() > 0)
    {
        // Record the player's health before the enemy attacks..
        int previousHealth = _player.GetHealth();

        _player.TakeDamage(enemy.GetAttackDamage());

        // Calculate the actual damage received after armor protection..
        int actualDamage = previousHealth - _player.GetHealth();

        ConsoleColor::Print("The enemy attacks you!\n", ConsoleColor::Ink::Blue);
        ConsoleColor::Print("Damage received: " + std::to_string(actualDamage) + "\n", ConsoleColor::Ink::Yellow);
    }
}

// Display player and enemy health..
void Game::DisplayCombatHealth(Enemy& enemy)
{
    ConsoleColor::Print("Player Health: " + std::to_string(_player.GetHealth()) + "\n", ConsoleColor::Ink::Red);
    ConsoleColor::Print("Enemy Health: " + std::to_string(enemy.GetHealth()) + "\n", ConsoleColor::Ink::Red);
}

// Handle combat victory or defeat..
void Game::ResolveCombat(Enemy& enemy)
{
    // Reward the player for defeating the enemy..
    if (enemy.GetHealth() == 0)
    {
        _player.GainExperience(enemy.GetExperienceReward());

        ConsoleColor::Print("\nEnemy defeated!\n", ConsoleColor::Ink::Green);
        ConsoleColor::Print("Experience earned: " + std::to_string(enemy.GetExperienceReward()) + "\n", ConsoleColor::Ink::Green);

        // Award gold to the player for defeating the enemy..
        _player.AddGold(enemy.GetGoldReward());

        // Notify the player of the gold received..
        ConsoleColor::Print("Gold earned: " + std::to_string(enemy.GetGoldReward()) + "\n", ConsoleColor::Ink::Gold);

        // Generate loot and add it to the player's inventory..
        Item loot = Loot::GenerateLoot();
        _player.AddItem(loot);

        // Notify the player of the loot received..
        ConsoleColor::Print("Loot received: " + loot.GetName() + "\n", ConsoleColor::Ink::Orange);

        // Verify whether the player has defeated the final boss..
        if (enemy.GetName() == "DarkLord")
        {
            // Record the player's victory..
            _gameWon = true;

            // Display the final victory message..
            ConsoleColor::Print("\n===== VICTORY =====\n", ConsoleColor::Ink::Gold);
            ConsoleColor::Print("You have defeated DarkLord!\n", ConsoleColor::Ink::Green);
            ConsoleColor::Print("The realms have been saved!\n", ConsoleColor::Ink::Gold);
            ConsoleColor::Print("Born with nothing. Forged through battle. Destined for legend.\n", ConsoleColor::Ink::Gold);

            // Display the player's final character statistics..
            _player.DisplayStats();

            ConsoleColor::Print("\nThank you for playing!\n", ConsoleColor::Ink::Green);
        }
    }

    else
    {
        ConsoleColor::Print("\nYou have been defeated. Game Over!\n", ConsoleColor::Ink::Red);
    }
}

// Handle combat between the player and an enemy..
void Game::FightEnemy()
{
    Enemy enemy(_player.GetLevel());

    // Store the player's combat selection..
    int combatChoice = 0;

    // Announce the enemy encountered by the player..
    ConsoleColor::Print("\nYou encountered: " + enemy.GetName() + "!\n", ConsoleColor::Ink::Blue);

    // Continue fighting until the player or enemy dies..
    while (_player.GetHealth() > 0 && enemy.GetHealth() > 0)
    {
        // Display the combat menu..
        DisplayCombatMenu();

        // Validate the player's combat selection..
        combatChoice = Input::GetNumber("Enter your selection: ", 1, 4);

        // Allow the player to view their character statistics..
        if (combatChoice == 2)
        {
            _player.DisplayStats();
            continue;
        }

        // Allow the player to use health potions during combat..
        if (combatChoice == 3)
        {
            _player.UseItem();

            // Display the updated player and enemy health..
            DisplayCombatHealth(enemy);
            continue;
        }

        // Allow the player to escape from combat..
        if (combatChoice == 4)
        {
            ConsoleColor::Print("\nYou escaped from combat!\n", ConsoleColor::Ink::Purple);
            return;
        }

        // Handle player and enemy attacks..
        ProcessCombatTurn(enemy);

        // Display player and enemy health..
        DisplayCombatHealth(enemy);
    }

    // Handle combat victory or defeat..
    ResolveCombat(enemy);
}