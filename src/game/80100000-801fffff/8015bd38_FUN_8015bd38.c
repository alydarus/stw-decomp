/* fn_8015bd38 @ 8015bd38  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0), (0, 0)]) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The members are named after the character types they are kept for (game_enums.h). */
#include "match/ctx.h"
/* the sounds that belong to the animations of a character (0x80204ac8, 0x80204b88, 0x80204da8), 0x1c bytes */
typedef struct { struct Character *owner; char p4[0x18]; } AnimSounds;
typedef struct Character { char p0[0xc4]; s32 char_type; } Character;
typedef struct { AnimSounds sounds[4]; Character *castor, *pollux, *elektra; } T_803a912c;    /* D_803a912c, built at 0x8015f7dc */
enum { CT_CASTOR = 0xe, CT_POLLUX = 0xf, CT_ELEKTRA = 0x37 };    /* game_enums.h */
void fn_80204da0(AnimSounds *, Character *);    /* sets the owner */
void fn_8015bd38(T_803a912c *q, Character *c) {
    if (c != NULL) {
        switch (c->char_type) {
        case CT_CASTOR:
            q->castor = NULL;
            fn_80204da0(&q->sounds[0], NULL);
            return;
        case CT_POLLUX:
            q->pollux = NULL;
            fn_80204da0(&q->sounds[1], NULL);
            return;
        case CT_ELEKTRA:
            q->elektra = NULL;
            fn_80204da0(&q->sounds[2], NULL);
            break;
        }
    }
}
