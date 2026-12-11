#include <iostream>
#include "BaseMonster.h"


BaseMonster::BaseMonster() {
	std::cout << "Monster Created" << '\n';
};

void BaseMonster::printName() const {
	std::cout << m_name << '\n';
}

