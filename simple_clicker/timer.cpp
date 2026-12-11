#include <iostream>
#include <chrono>
#include "Timer.h"

std::chrono::steady_clock::time_point Timer::startTimer()
{
	startTime = std::chrono::steady_clock::now();
	return startTime;
}

int Timer::checkElapsedTime()
{
	currentTime = std::chrono::steady_clock::now();
	elapsedTime = std::chrono::duration_cast<std::chrono::seconds>(currentTime - startTime).count();
	return elapsedTime;
}
