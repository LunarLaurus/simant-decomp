/* The Windows 3.x functions SimAnt calls, declared as the SDK's WINDOWS.H declares them. */

typedef unsigned int WORD;
typedef unsigned long DWORD;
typedef unsigned int HANDLE;
typedef unsigned int HWND;
typedef struct tagPOINT { int x; int y; } POINT;

void __far __pascal MessageBeep(WORD type);
DWORD __far __pascal GetFreeSpace(WORD flags);
DWORD __far __pascal GlobalCompact(DWORD minFree);
HANDLE __far __pascal GlobalAlloc(WORD flags, DWORD bytes);
HANDLE __far __pascal GlobalFree(HANDLE mem);
HANDLE __far __pascal GlobalLRUNewest(HANDLE mem);
void __far * __far __pascal GlobalLock(HANDLE mem);
int __far __pascal GlobalUnlock(HANDLE mem);
HANDLE __far __pascal GlobalReAlloc(HANDLE mem, DWORD bytes, WORD flags);
DWORD __far __pascal GlobalSize(HANDLE mem);
WORD __far __pascal GlobalFlags(HANDLE mem);
void __far __pascal GetCursorPos(POINT __far *point);
DWORD __far __pascal GetTickCount(void);
int __far __pascal GetAsyncKeyState(int key);
int __far __pascal SwapMouseButton(int swap);
int __far __pascal DeleteObject(HANDLE object);
int __far __pascal RemoveFontResource(const char __far *name);
void __far __pascal BringWindowToTop(HWND wnd);
int __far __pascal ShowWindow(HWND wnd, int show);
int __far __pascal IsWindowVisible(HWND wnd);
HWND __far __pascal GetTopWindow(HWND wnd);
HWND __far __pascal GetNextWindow(HWND wnd, WORD direction);
HWND __far __pascal GetWindow(HWND wnd, WORD relation);
int __far __pascal SaveDC(HANDLE dc);
int __far __pascal RestoreDC(HANDLE dc, int saved);
int __far __pascal IntersectClipRect(HANDLE dc, int left, int top, int right, int bottom);
HANDLE __far __pascal LoadLibrary(const char __far *name);
char __far * __far __pascal lstrcat(char __far *to, const char __far *from);
WORD __far __pascal GetWindowsDirectory(char __far *buffer, int size);
void __far __pascal InvalidateRgn(HWND wnd, HANDLE region, int erase);
void __far __pascal ScrollWindow(HWND wnd, int dx, int dy, const void __far *scroll, const void __far *clip);
long __far __pascal SendMessage(HWND wnd, WORD message, WORD wparam, long lparam);
WORD __far __pascal CheckMenuItem(HANDLE menu, WORD id, WORD flags);
int __far __pascal ModifyMenu(HANDLE menu, WORD id, WORD flags, WORD newId, const char __far *text);
int __far __pascal IsZoomed(HWND wnd);
typedef struct tagRECT { int left; int top; int right; int bottom; } RECT;
void __far __pascal InvalidateRect(HWND wnd, const RECT __far *rect, int erase);
void __far __pascal InvertRect(HANDLE dc, const RECT __far *rect);
int __far __pascal FillRect(HANDLE dc, const RECT __far *rect, HANDLE brush);
HANDLE __far __pascal CreateRectRgn(int left, int top, int right, int bottom);
int __far __pascal GetUpdateRgn(HWND wnd, HANDLE region, int erase);
void __far __pascal ValidateRgn(HWND wnd, HANDLE region);
void __far __pascal UpdateWindow(HWND wnd);
int __far __pascal MessageBox(HWND wnd, const char __far *text, const char __far *caption, WORD type);
void __far __pascal ReleaseCapture(void);

HANDLE __far __pascal SelectPalette(HANDLE dc, HANDLE palette, int forceBackground);
unsigned int __far __pascal RealizePalette(HANDLE dc);
HANDLE __far __pascal CreateSolidBrush(unsigned long color);
HANDLE __far __pascal SelectObject(HANDLE dc, HANDLE object);
int __far __pascal ReleaseDC(HWND wnd, HANDLE dc);

HWND __far __pascal GetDesktopWindow(void);
HANDLE __far __pascal GetDC(HWND wnd);
int __far __pascal GetDeviceCaps(HANDLE dc, int index);
int __far __pascal wvsprintf(char __far *buffer, const char __far *format, const void __far *args);
void __far __pascal OutputDebugString(const char __far *string);
int __far __pascal lstrlen(const char __far *string);
char __far * __far __pascal lstrcpy(char __far *destination, const char __far *source);
char __far * __far __pascal AnsiPrev(const char __far *start, const char __far *current);

typedef int (__far __pascal *FARPROC)();
typedef struct tagMSG { HWND hwnd; WORD message; WORD wParam; long lParam; DWORD time; POINT pt; } MSG;
int __far __pascal KillTimer(HWND wnd, int id);
FARPROC __far __pascal GetProcAddress(HANDLE module, const char __far *name);
WORD __far __pascal SetTimer(HWND wnd, int id, WORD elapse, FARPROC func);
int __far __pascal PeekMessage(MSG __far *msg, HWND wnd, WORD first, WORD last, WORD remove);
int __far __pascal WinHelp(HWND wnd, const char __far *file, WORD command, DWORD data);
int __far __pascal GetKeyState(int key);
void __far __pascal SetCursor(HANDLE cursor);
int __far __pascal RectInRegion(HANDLE region, const RECT __far *r);
WORD __far __pascal GetClassWord(HWND wnd, int index);
void __far __pascal GetClientRect(HWND wnd, RECT __far *rect);
void __far __pascal ClientToScreen(HWND wnd, POINT __far *point);
void __far __pascal GetWindowRect(HWND wnd, RECT __far *rect);
int __far __pascal IntersectRect(RECT __far *result, const RECT __far *a, const RECT __far *b);
int __far __pascal EqualRect(const RECT __far *a, const RECT __far *b);

#define WM_TIMER 0x0113
#define PM_REMOVE 0x0001
#define WM_KEYDOWN 0x0100
#define WM_LBUTTONDOWN 0x0201
#define WM_LBUTTONUP 0x0202
#define VK_SPACE 0x20
#define VK_INSERT 0x2D
void __far __pascal TranslateMessage(const MSG __far *msg);
long __far __pascal DispatchMessage(const MSG __far *msg);
HANDLE __far __pascal RemoveProp(HWND wnd, const char __far *name);
void __far __pascal DestroyWindow(HWND wnd);
void __far __pascal PostQuitMessage(int code);
#define PM_NOYIELD 0x0002
#define HELP_CONTEXT 0x0001
#define GMEM_DISCARDED 0x4000
#define SW_SHOWMAXIMIZED 3
#define MB_ICONHAND 0x0010
#define MB_ICONASTERISK 0x0040

#define GMEM_DISCARDABLE 0x0100
#define GMEM_MODIFY 0x0080
HANDLE __far __pascal CreatePen(int style, int width, DWORD color);
DWORD __far __pascal MoveTo(HANDLE dc, int x, int y);
int __far __pascal LineTo(HANDLE dc, int x, int y);
