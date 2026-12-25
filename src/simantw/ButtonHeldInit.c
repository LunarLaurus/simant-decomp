// 2:4a2c MATCH flags=/AM /G2 /Ox /Gs size=33
// SIMANTW.SYM does not name the four words at 9:7230 to 9:7236; their names and types are guesses (ButtonHeld, at
// 2:4a4e, reads the same words). The gate resolves them as the module's own data.
extern long __far TickCount(void);

static long __far lastTick;
static int __far heldState;
static int __far repeatCount;

void __far ButtonHeldInit(void)
{
    lastTick = TickCount();
    repeatCount = 2;
    heldState = 0;
}
