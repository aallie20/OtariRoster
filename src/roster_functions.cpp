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
