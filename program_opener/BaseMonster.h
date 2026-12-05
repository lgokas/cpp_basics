#pragma once
#include <iostream>

class BaseMonster {
private:
	float m_maxHealth{ 100.00 };


public:
	int displayHealth() const {
		return m_maxHealth;
	};
};