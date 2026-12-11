#include <Windows.h>
#include <iostream>

static void pressKey3()
{
	INPUT input{};
	input.type = INPUT_KEYBOARD;
	input.ki.wVk = 0x33;

	// Press the key
	SendInput(1, &input, sizeof(INPUT));

	// Release the key
	input.ki.dwFlags = KEYEVENTF_KEYUP;
	SendInput(1, &input, sizeof(INPUT));

	UINT result = SendInput(1, &input, sizeof(INPUT));

	if (result == 0)
	{
		std::cout << "Input failed. Error: "
			<< GetLastError() << '\n';
	}
	else
	{
		std::cout << "Input sent successfully\n";
	}
}