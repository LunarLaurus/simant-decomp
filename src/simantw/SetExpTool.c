// 3:6e0c MATCH flags=/AM /G2 /Ox /Gs size=16
extern int __far CurExpTool;

void __far SetExpTool(int tool)
{
    CurExpTool = tool;
}
