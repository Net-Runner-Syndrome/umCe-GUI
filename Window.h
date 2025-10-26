#pragma once
#include<Windows.h>

class Window
{
public:
	Window(HINSTANCE hInstance, int nCmdShow);

private:
	bool RegClass(HINSTANCE hInstance, int nCmdShow, const char* CLASS_NAME = "Sample Class");
	void Message();
};

