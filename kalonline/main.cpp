#include <iostream>
#include "BaseMonster.h"
#include "BaseCharacter.h"
#include <string>

int main() {
	BaseMonster DemonVulgar("Demon Vulgar", 100);
	BaseCharacter MyCharacter("Samurai", "Sluah", 100);

	std::cout << DemonVulgar.m_health << '\n';

	MyCharacter.targetMonster = &DemonVulgar;

	MyCharacter.attacktarget(&DemonVulgar);

	std::cout << DemonVulgar.m_health << '\n';

	return 0;
}
