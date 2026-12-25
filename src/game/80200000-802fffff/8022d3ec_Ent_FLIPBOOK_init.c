/* Ent_FLIPBOOK_init @ 8022d3ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_classes.h"
typedef struct Flipbook {
    char p0[0x58];
    s32 play_mode;              /* 0x58 */
    char p5c[0x66 - 0x5c];
    u8 loop;
    char p67;
} Flipbook;                     /* 0x68 bytes */
void Flipbook_Restart(Flipbook *);

void Ent_FLIPBOOK_init(Ent_FLIPBOOK *self, Flipbook *flipbook, s32 play_mode, s8 loop) {
    self->flipbook = flipbook;
    Flipbook_Restart(self->flipbook);
    self->flipbook->loop = loop;
    self->flipbook->play_mode = play_mode;
}
