#pragma once
#include <string>

class BaseMonster {
public:
	BaseMonster();

private:
	std::string m_name{};
	float m_maxHealth{};

public:
	void printName() const;
	void printMaxHealth();
};