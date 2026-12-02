#include "roster_functions.h"
#include <string>

void print_roster(
    Combatant *roster[],
    int count)
{
    for (int i = 0; i < count; ++i)
    {
        roster[i]->describe();
    }
}

int find_by_name(
    Combatant *roster[],
    int count,
    const std::string &name)
{
    for (int i = 0; i < count; ++i)
    {
        if (roster[i]->get_name() == name)
        {
            return i;
        }
    }

    return -1;
}

bool combat_over(
    Combatant *roster[],
    int count)
{
    bool hero_alive = false;
    bool monster_alive = false;

    for (int i = 0; i < count; ++i)
    {
        if (roster[i]->is_alive())
        {
            if (roster[i]->get_side() == "Hero")
            {
                hero_alive = true;
            }

            if (roster[i]->get_side() == "Monster")
            {
                monster_alive = true;
            }
        }
    }

    return !hero_alive || !monster_alive;
}

void run_round(
    Combatant *roster[],
    int count)
{
    for (int i = 0; i < count; ++i)
    {
        if (roster[i]->is_alive())
        {
            roster[i]->take_turn(
                roster,
                count);
        }
    }
}
