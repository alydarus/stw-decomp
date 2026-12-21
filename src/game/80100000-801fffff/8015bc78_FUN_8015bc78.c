/* fn_8015bc78 @ 8015bc78  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0)]) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The four 0x1c-byte members are AnimSounds: the callee is StopAll__10AnimSoundsFv (0x80204da8). */
#include "match/ctx.h"
/* the sounds that belong to the animations of a character (0x80204ac8, 0x80204b88, 0x80204da8), 0x1c bytes */
typedef struct { struct Character *owner; char p4[0x18]; } AnimSounds;
typedef struct Character { char p0[0xc4]; s32 char_type; } Character;
typedef struct { AnimSounds sounds[4]; Character *castor, *pollux, *elektra; } T_803a912c;    /* D_803a912c, built at 0x8015f7dc */
void fn_80204da8(AnimSounds *);
void fn_8015bc78(T_803a912c *q) {
    fn_80204da8(&q->sounds[0]);
    fn_80204da8(&q->sounds[1]);
    fn_80204da8(&q->sounds[2]);
    fn_80204da8(&q->sounds[3]);
}
