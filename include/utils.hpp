#pragma once

#define WIN32_LEAN_AND_MEAN

#include <windows.h>

#include <iostream>

void SetConsole()
{
	AllocConsole();                             // Open a new console window
	FILE* f = new FILE();
	freopen_s(&f, "CONOUT$", "w", stdout);
}