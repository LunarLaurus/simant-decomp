// 6:26f4 MATCH flags=/AM /G2 /Ox /Gs size=241
// Fights two ants and returns the winner's type. Parameter and table names are guesses. The tables are initialised
// game data: they are declared here without their contents.
extern int __far Invincible;
extern long __far RAntsKilled;
extern long __far BAntsKilled;
extern int __far BlackLost;
extern int __far RedLost;
extern int __far RRand(int n);

static unsigned char rank[16];
static unsigned char odds[4][4];

int __near GetWinner(int type, int other)
{
    int chance;

    if (Invincible == 1) {
        RAntsKilled++;
        if (type & 0x80)
            return other;
        return type;
    }
    chance = odds[rank[(type & 0x78) >> 3]][rank[(other & 0x78) >> 3]];
    if (RRand(10) < chance) {
        if (type & 0x80) {
            BlackLost++;
            BAntsKilled++;
        } else {
            RedLost++;
            RAntsKilled++;
        }
        return type;
    }
    if (other & 0x80) {
        BlackLost++;
        BAntsKilled++;
    } else {
        RedLost++;
        RAntsKilled++;
    }
    return other;
}
