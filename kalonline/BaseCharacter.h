#pragma once
#include <iostream>
#include "BaseMonster.h"

class BaseCharacter {
public:
	BaseCharacter(std::string classType, std::string name, int health);

public:
	std::string m_classType{};
	std::string m_name{};
	int m_health{};

	BaseMonster* targetMonster = nullptr;

	void attacktarget(BaseMonster* target);
};