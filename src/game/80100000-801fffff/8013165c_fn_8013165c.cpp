/* fn_8013165c @ 8013165c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Selects one of three values for Activities_StartDodge and stores the result of Rng_float at +0x48.
 * The loads at 801316d4 and 80131700 bracket the test of mask 0x08 at +0x24c.
 * The same pattern occurs at 801300e4 and 801300fc. The Xbox counterpart of 8012fac0
 * isolates the bit at 0xb3b0d..0xb3b16. On GC, the caller tests the low byte returned by 8012a358.
 * At 801317ac and 801317d0 the caller narrows r4 and r6 to eight bits before calling
 * Activities_StartDodge with the record embedded at +0x24c.
 */
#include "match/ctx.h"

struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };

struct T_8013165c_310 { char pad0[0x79]; Bits f79; };

struct S_24c {
    Bits x0;
    Bits x1;
    char pad2[0x254 - 0x24e];
    int x8;
    char padc[0x80 - 0xc];
    void *x80;
};

struct T_2c {
    char pad0[0x24c];
    S_24c x24c;
    char pad2d0[0x30c - 0x2d0];
    Bits f30c;
    char pad30d[0x310 - 0x30d];
    T_8013165c_310 *x310;
    char pad314[0x343 - 0x314];
    u8 x343;
};

struct T_28 { char pad0[0xfc]; T_2c *xfc; };

struct O_8013165c {
    char pad0[0x28];
    T_28 *x28;
    T_2c *x2c;
    void *x30;
    char pad34[0x3c - 0x34];
    int x3c;
    char pad40[0x44 - 0x40];
    f32 x44;
    f32 x48;
    char pad4c[0x4e - 0x4c];
    u8 x4e;
};

extern "C" {
extern f32 D_80360434[];
extern int sda_m6630;
u8 fn_8012a358(void *mover);
int Rng_int(int *seed, int range);
f32 Rng_float(int *seed);
void Activities_StartDodge(S_24c *activity, int choice, int arg3, int arg4, int arg5);
}

static inline u8 test_24c_60(T_2c *f) {
    u8 busy = 1;
    if (!f->x24c.x0.b20) {
        if (!f->x24c.x0.b40)
            busy = 0;
    }
    return busy;
}

static inline int test_24c_08(const T_2c *f) { return f->x24c.x0.b08; }

extern "C" void fn_8013165c(O_8013165c *b) {
    if (!test_24c_60(b->x28->xfc)) {
        if (b->x44 >= D_80360434[0] || b->x2c->x24c.x8 == 5 || b->x2c->f30c.b04) {
            T_2c *me = b->x2c;
            if (test_24c_08(me)) {
                if (me->f30c.b40) {
                    if (!fn_8012a358(b->x30))
                        return;
                } else {
                    me->x24c.x0.b40 = 1;
                    me->x24c.x0.b08 = 1;
                    me->x24c.x1.b10 = 1;
                }
            } else {
                return;
            }
        }
    }
    if (b->x4e == 2)
        return;
    if (!test_24c_60(b->x28->xfc))
        return;
    b->x2c->x343 = 0;
    s8 roll = Rng_int(&sda_m6630, 100);
    int choice;
    if (roll < 20)
        choice = 3;
    else if (roll < 60)
        choice = 1;
    else
        choice = 2;
    Activities_StartDodge(&b->x2c->x24c, (u8)choice, b->x3c, (u8)(b->x2c->x310->f79.b80 != 0), 1);
    b->x48 = Rng_float(&sda_m6630);
    b->x4e = 2;
}
