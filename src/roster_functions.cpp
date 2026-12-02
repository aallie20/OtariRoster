#include "roster_functions.h"

void print_roster(
    Combatant *roster[],
    int count)
{
    for (int i = 0; i < count; ++i)
    {
        roster[i]->describe();
    }
}
