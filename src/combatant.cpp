#include "combatant.h"

#include <cstdlib>
#include <iostream>

Combatant::Combatant(
    const std::string &name,
    const std::string &side,
    int max_hp,
    int armor_class,
    int attack_bonus,
    int damage,
    int initiative_modifier)
    : m_name(name),
      m_side(side),
      m_max_hp(max_hp),
      m_current_hp(max_hp),
      m_armor_class(armor_class),
      m_attack_bonus(attack_bonus),
      m_damage(damage),
      m_initiative_modifier(initiative_modifier),
      m_initiative(0)
{
}

Combatant::~Combatant()
{
}

bool Combatant::is_alive() const
{
    return m_current_hp > 0;
}

void Combatant::take_damage(int amount)
{
    m_current_hp -= amount;

    if (m_current_hp < 0)
    {
        m_current_hp = 0;
    }
}

void Combatant::roll_initiative()
{
    int roll = std::rand() % 20 + 1;

    m_initiative = roll + m_initiative_modifier;
}

std::string Combatant::get_name() const
{
    return m_name;
}

std::string Combatant::get_side() const
{
    return m_side;
}

int Combatant::get_initiative() const
{
    return m_initiative;
}

int Combatant::get_current_hp() const
{
    return m_current_hp;
}

int Combatant::get_armor_class() const
{
    return m_armor_class;
}

void Combatant::attack(
    Combatant *target)
{
    int roll = std::rand() % 20 + 1;

    int total =
        roll +
        m_attack_bonus;

    if (total >=
        target->get_armor_class())
    {
        target->take_damage(
            m_damage);

        std::cout
            << m_name
            << " attacks "
            << target->get_name()
            << ": rolled "
            << roll
            << " + "
            << m_attack_bonus
            << " = "
            << total
            << " vs AC "
            << target->get_armor_class()
            << ": HIT for "
            << m_damage
            << " damage ("
            << target->get_name()
            << " HP: "
            << target->get_current_hp()
            << ")"
            << '\n';
    }
    else
    {
        std::cout
            << m_name
            << " attacks "
            << target->get_name()
            << ": rolled "
            << roll
            << " + "
            << m_attack_bonus
            << " = "
            << total
            << " vs AC "
            << target->get_armor_class()
            << ": MISS"
            << '\n';
    }
}
