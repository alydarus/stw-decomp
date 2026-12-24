/* Ent_UNKNOWN_150_Trigger @ 8028de18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Entity type 150 (vtable 803402a0) Trigger: with the byte +0x1c set it counts up the player (800570d8, as in 8028c3ac)
   and calls 801cf47c(0x16), else with +0x1d set 801cf47c(0x15); then 80058058 on the player's +0xd0 with the words
   +0x14 and +0x18. Player = sda13_m7708->player (+0xbc), as in 8028c3ac. */
#include "match/ctx.h"

typedef struct Player {
    u8 p0[0xd0];
    u8 xd0[1];
} Player;
typedef struct Character {
    u8 p0[0xbc];
    Player *player;
} Character;
typedef struct Entity_803402A0 {
    u8 p0[0x14];
    int x14;
    int x18;
    u8 x1c;
    u8 x1d;
} Entity_803402A0;
extern Character *sda13_m7708;
void PlayerProgress_AddSecret(Player *);
void Score_AddXp(void *, int, int, int, int, int, int);
void Announcer_play_line(int);

void fn_8028de18(Entity_803402A0 *e) {
    if (e->x1c != 0) {
        PlayerProgress_AddSecret(sda13_m7708->player);
        Announcer_play_line(0x16);
    } else if (e->x1d != 0) {
        Announcer_play_line(0x15);
    }
    Score_AddXp(sda13_m7708->player->xd0, 0, e->x14, e->x18, 0, 0, 0);
}
