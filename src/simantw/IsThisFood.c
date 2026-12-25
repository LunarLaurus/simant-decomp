// 5:5f04 MATCH flags=/AM /G2 /Ox /Gs size=46
// The parameter names are guesses.
extern int __far IsItFood(int thing);

int __far IsThisFood(int kind, int thing)
{
    int isFood;

    if (kind <= 1)
        return IsItFood(thing);
    if (thing >= 0x10 && thing <= 0x13)
        isFood = 1;
    else
        isFood = 0;
    return isFood;
}
