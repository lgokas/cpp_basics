#include <iostream>
#include "timer.h"
#include <chrono>
#include "KeyPresses.cpp"

int main() {

	int maxLoop{ 10 };
	Timer timer;
	bool runloop = true;

	std::chrono::steady_clock::time_point initialTime = timer.startTimer();


	while (runloop) {

		if (timer.checkElapsedTime() >= 3) {
			std::cout << "3 seconds have passed" << '\n';
			pressKey3();

			timer.startTime = timer.currentTime;
		}
		Sleep(10);
	}

	return 0;
}