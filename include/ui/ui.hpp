#pragma once

// let be simple for now

#include "imgui/imgui.h"
#include "imgui/backends/imgui_impl_win32.h"
#include "imgui/backends/imgui_impl_opengl3.h"

#define WIN32_LEAN_AND_MEAN

#include <windows.h>

namespace UI
{
	void Init(HWND window);
	void Draw();
	void Shutdown();

}
