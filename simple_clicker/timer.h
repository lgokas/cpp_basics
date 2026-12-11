#pragma once
#include <chrono>

class Timer {
public:
	std::chrono::steady_clock::time_point startTime;
	std::chrono::steady_clock::time_point currentTime;
	int elapsedTime;


	std::chrono::steady_clock::time_point startTimer();
	int checkElapsedTime();
};