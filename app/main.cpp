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

    print_roster(
        roster,
        count);

    for (int i = 0; i < count; ++i)
    {
        delete roster[i];
    }

    return 0;
}
