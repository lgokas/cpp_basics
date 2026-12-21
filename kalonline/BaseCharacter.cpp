#include "BaseCharacter.h"

BaseCharacter::BaseCharacter(std::string classType, std::string name, int health) : m_classType{ classType }, m_name{ name }, m_health{ health }
{
	std::cout << "A " << m_classType << " with the name " << m_name << " has been created" << '\n';
}

void BaseCharacter::attacktarget(BaseMonster* target)
{
	if (targetMonster == nullptr) {
		std::cout << "Target monster was a null pointer" << '\n';
		return;
	}

	target->m_health -= 25;

}
