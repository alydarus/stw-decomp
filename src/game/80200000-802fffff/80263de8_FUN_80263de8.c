/* FUN_80263de8 @ 80263de8  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * vtbl: the three tables are stored in turn at +8 (0x8033e244, 0x80316cd0, 0x80316cc4), as in the constructor
 * 80263eb8; 80263d84 passes this function to __destroy_arr for the 0x200 sprites of 0x5c bytes. */
#include "match/ctx.h"

typedef struct {
    int x0, x4;
    void *vtbl;
} Sprite;

extern char D_8033E244[];
extern char D_80316CD0[];
extern char D_80316CC4[];
void fn_80268d78(void *ptr);

Sprite *fn_80263de8(Sprite *sprite, s16 deleting) {
    if (sprite != NULL) {
        sprite->vtbl = D_8033E244;
        if (sprite != NULL) {
            sprite->vtbl = D_80316CD0;
            if (sprite != NULL) {
                sprite->vtbl = D_80316CC4;
            }
        }
        if (deleting > 0) {
            fn_80268d78(sprite);
        }
    }
    return sprite;
}
