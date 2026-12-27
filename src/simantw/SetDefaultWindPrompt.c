// 1:60cc MATCH flags=/AM /G2 /Ox /Gs size=141
extern int __far GamePaused;
extern int __far CurGameTool;
extern char __far * __far * __far WindPromptStrs;
extern void __far EditMessage(char __far *text, int a, int b, int c);

void __far SetDefaultWindPrompt(int time)
{
    if (!GamePaused)
        EditMessage(0, -2, -1, time);
    else if (CurGameTool == -1)
        EditMessage(WindPromptStrs[2], -2, -1, time);
    else if (CurGameTool == 10)
        EditMessage(WindPromptStrs[3], -2, -1, time);
    else if (CurGameTool == 11)
        EditMessage(WindPromptStrs[17], -2, -1, time);
}
