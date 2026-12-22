#include <windows.h>

LRESULT CALLBACK WindowProc(
    HWND hwnd,
    UINT msg,
    WPARAM wParam,
    LPARAM lParam
){
    WNDCLASS wc = {};

    switch (msg){
        case WM_DESTORY:
        PostQuitMessage(0);
            break;
        case WM_CLOSE:
            break;
        case WM_COMMAND:
            break;
        case WM_PAINT:
            PAINTSTRUCT ps;
            HDC hdc = BeginPaint(hwnd, ps);
            TextOut(hdc, 50, 50, "Hello Sortout!", 14); 
            EndPaint(hwnd, ps);
    }
    
    return DefWindowProc(hwnd, msg, wParam, lParam);
}

int WINAPI WinMain(
    HINSTANCE hInstance,
    HINSTANCE hPrevInstance,
    LPSTR lpCmdLine,
    int nCmdShow
){
}