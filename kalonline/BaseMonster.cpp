#include <iostream>
#include "BaseMonster.h"

BaseMonster::BaseMonster(std::string name, int health) : m_name{ name }, m_health{ health }
{
	std::cout << "Monster with name " << m_name << " and health " << m_health << " has been created" << '\n';
}
