#pragma once

class BaseMonster {

public:
	BaseMonster(std::string name, int health);

public:
	std::string m_name{};
	int m_health{};

};