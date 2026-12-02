#include "monster.h"

#include <iostream>

Monster::Monster(
    const std::string &name,
    int max_hp,
    int armor_class,
    int attack_bonus,
    int damage,
    int initiative_modifier)
    : Combatant(
        name,
        "Monster",
        max_hp,
        armor_class,
        attack_bonus,
        damage,
        initiative_modifier)
{
}

void Monster::take_turn(
    Combatant *roster[],
    int count)
{
}

void Monster::describe()
{
    std::cout
        << m_name
        << " Monster HP: "
        << m_current_hp
        << " AC: "
        << m_armor_class
        << '\n';
}
