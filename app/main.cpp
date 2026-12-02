#include <cstdlib>
#include <iostream>
#include <string>

#include "combatant.h"
#include "hero.h"
#include "monster.h"
#include "roster_functions.h"

int main()
{
    std::srand(1437);

    Combatant *roster[10];

    int count = 0;

    roster[count++] =
        new Hero(
            "Kyra",
            21,
            16,
            4,
            4,
            7);

    roster[count++] =
        new Hero(
            "Valeros",
            24,
            18,
            9,
            8,
            5);

    roster[count++] =
        new Monster(
            "Goblin Warrior",
            6,
            16,
            7,
            3,
            2);

    roster[count++] =
        new Monster(
            "Giant Centipede",
            8,
            15,
            6,
            1,
            6);

    roster[count++] =
        new Monster(
            "Kobold Scout",
            16,
            16,
            9,
            3,
            8);

    for (int i = 0; i < count; ++i)
    {
        roster[i]->roll_initiative();
    }

    sort_by_initiative(
        roster,
        count);

bool combat_finished = false;

int round_number = 1;

int choice = 0;

while (choice != 4)
{
    std::cout
        << "\n1. Print roster\n"
        << "2. Run one combat round\n"
        << "3. Find a combatant by name\n"
        << "4. Quit\n"
        << "Choice: ";

    if (!(std::cin >> choice))
    {
        std::cin.clear();

        std::cin.ignore(
            1000,
            '\n');

        std::cout
            << "Invalid input.\n";

        continue;
    }

    switch (choice)
    {
        case 1:
            print_roster(
                roster,
                count);
            break;

        case 2:

            if (combat_finished)
    {
        std::cout
            << "Combat is already over.\n";

        break;
    }

    std::cout
        << "\nRound "
        << round_number
        << '\n';

    run_round(
        roster,
        count);

    ++round_number;

    if (combat_over(
            roster,
            count))
    {
        combat_finished = true;

        bool hero_alive = false;

        for (int i = 0; i < count; ++i)
        {
            if (roster[i]->get_side() == "Hero" &&
                roster[i]->is_alive())
            {
                hero_alive = true;
            }
        }

        if (hero_alive)
        {
            std::cout
                << "Heroes win!\n";
        }
        else
        {
            std::cout
                << "Monsters win!\n";
        }
    }


            break;

        case 3:

            {
    std::string name;

    std::cout
        << "Enter combatant name: ";

    std::cin.ignore(
        1000,
        '\n');

    std::getline(
        std::cin,
        name);

    int index =
        find_by_name(
            roster,
            count,
            name);

    if (index == -1)
    {
        std::cout
            << "Combatant not found.\n";
    }
    else
    {
        roster[index]->describe();
    }

    break;
}

        case 4:
            break;

        default:
            std::cout
                << "Invalid choice.\n";
    }
}

    print_roster(
        roster,
        count);

    for (int i = 0; i < count; ++i)
    {
        delete roster[i];
    }

    return 0;
}
