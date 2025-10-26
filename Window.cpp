#include "Window.h"
#include <iostream>

extern LRESULT CALLBACK WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam);

	Window::Window(HINSTANCE hInstance, int nCmdShow)
	{
		if (RegClass(hInstance,nCmdShow))
		{
			Message();
		}
	}

	bool Window::RegClass(HINSTANCE hInstance, int nCmdShow, const char* CLASS_NAME)
	{
		WNDCLASS WindowClass = {};
		WindowClass.lpfnWndProc = WindowProc;
		WindowClass.hInstance = hInstance;
		WindowClass.lpszClassName = (LPCWSTR)CLASS_NAME;
		RegisterClass(&WindowClass);

		HWND hwnd = CreateWindowEx(
			0,
			(LPCWSTR)CLASS_NAME,
			L"Window GUI",
			WS_OVERLAPPEDWINDOW,
			CW_USEDEFAULT,
			CW_USEDEFAULT,
			CW_USEDEFAULT,
			CW_USEDEFAULT,
			NULL,
			NULL,
			hInstance,
			NULL
		);

		if (!hwnd)
		{
			return false;
		}

		ShowWindow(hwnd, nCmdShow);
		return true;
	}
	void Window::Message()
	{
		MSG msg = { };
		while (GetMessage(&msg, NULL, 0, 0) > 0)
		{
			TranslateMessage(&msg);
			DispatchMessage(&msg);
		}
	}
	
