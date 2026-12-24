/* WorldFires_Stop @ 80213304  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a machine-tuned match)
 * GC 802130f8..1313c repeats the complete operation: set active, walk ten handles, test SpriteEffectsManager_IsValidHandle and call SpriteEffectsManager_StopEffect with flag 1.
 * 8021330c scales the squad index by 0x3a58; 80213320 copies the zero loop counter to the byte offset, and 80213338 loads from +0xb0.
 * 80194268..274 returns 0/1; both loops test the low byte (80213118 and 80213340).
 */
#include "match/ctx.h"

typedef struct Mgr Mgr;
typedef struct Squad { char p0[0xa0]; u8 active; char pa1[0xb0 - 0xa1]; int handles[10]; char pd8[0x3a58 - 0xd8]; } Squad;
typedef struct Obj { char p0[8]; Squad *squads; } Obj;

extern "C" {
extern Mgr *sda13_m6a54;
u8 SpriteEffectsManager_IsValidHandle(Mgr *m, int h);
void SpriteEffectsManager_StopEffect(Mgr *m, int *h, u8 flag);
}

static inline void squad_hold(Obj *o, int idx)
{
    int *h;
    Squad *s = &o->squads[idx];
    int i;

    s->active = 1;
    for (i = 0; i < 10; i++) {
        h = reinterpret_cast<int *>(reinterpret_cast<char *>(&s->handles) + i * sizeof(int));
        if (!SpriteEffectsManager_IsValidHandle(sda13_m6a54, *h)) {
            return;
        }
        SpriteEffectsManager_StopEffect(sda13_m6a54, h, 1);
    }
}

extern "C" void WorldFires_Stop(Obj *o, int idx)
{
    squad_hold(o, idx);
}
