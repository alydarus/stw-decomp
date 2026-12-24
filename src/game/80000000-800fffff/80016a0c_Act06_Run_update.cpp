/* 80016a0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__9Act06_RunFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803118f4 of Act06_Run_dtor (8001bebc), id 6; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x14, played by the constructor 80016808, is COMMON\RUN. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Character {
    char p0[0xc4];
    int character;
    char pc8[0x198 - 0xc8];
    f32 animTime;
};
struct Activity {
    int flags;
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    static void operator delete(void *) {}      /* activities live inside the character: no free in the DOL */
};
/* vtable 803118f4 */
struct Act06_Run : Activity {
    u8 early;       /* each is set once per run of the animation */
    u8 late;
    virtual ~Act06_Run();
    virtual void Update();
    virtual void AnimEnded();
};
extern "C" void Character_TurnStepSmooth(Character *, u8, f32);
extern "C" void fn_8015a31c(Character *, int);
void Act06_Run::Update() {
    Character_TurnStepSmooth(owner, 0, 0.0f);
    if (owner->character == 0) {
        u8 now = 0;
        if (!early && owner->animTime > 0.1f) {
            now = 1;
            early = 1;
        }
        if (!late && owner->animTime > 0.4f) {
            now = 1;
            late = 1;
        }
        if (now) fn_8015a31c(owner, 0);
    }
}
