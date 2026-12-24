/* 8022b9d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8022b9d4 */
//CPP
#include "match/ctx.h"

/* Crowd hit: every live actor of the list D_80358f58 is thrown by Character_StartImpactReactionFrom, depending on t->mode.
 * Clean rewrite [S1219HH]: no pragma, no volatile, no identity helper (the former version had all three).
 * Evidence / grey areas:
 *  - The list is indexed through operator[] (as the containers of 80008d30, 80009df4, 8005cf8c, 80069bd4); with
 *    actor[i] written out the registers of the whole loop differ.
 *  - The flag byte at +0x233 is loaded twice: one flag through a member function, the other read directly, the same
 *    mix as in 800eace0, 801283a0 and 8005b39c. Both read directly, or both through members, give one load.
 *    Which of the two flags has the member is not known (either way is exact).
 *  - State() returns int: the DOL compares signed (cmpwi 9) after a plain byte load.
 *  - cosf / sinf are the small float wrappers of 8001c8e4, 8002c558, 8013e23c.
 *  - Vec4::Sub is used twice. It carries w along: the DOL stores an UNSET register into at.w, i.e. the w of
 *    'ahead', which Set leaves alone. THE ORIGINAL READS AN UNSET VALUE here (a PC port should write 0 or 1).
 *    The statement order inside Sub (w before x, y, z) is an inference from the registers, not proven elsewhere.
 *  - Shielded is used once; own check because the DOL materialises its result (as IsBlocked in 800eace0).
 *  - Names are guesses; the virtual functions before +0x98 are only numbered. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern "C" double cos(double);
extern "C" double sin(double);
static inline f32 cosf(f32 a) { return cos(a); }
static inline f32 sinf(f32 a) { return sin(a); }
struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
    f32 Dot(const Vec4 &o) const { return x * o.x + y * o.y + z * o.z; }
    void Set(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    void Sub(const Vec4 &a, const Vec4 &b) { w = b.w; Set(a.x - b.x, a.y - b.y, a.z - b.z); }
};
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Cam {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual const Vec4 *pos();
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual f32 ang();
};
struct Actor {
    char p0[0x14];
    Vec4 pos;
    char p24[0xc4 - 0x24];
    int kind;
    char pc8[0x232 - 0xc8];
    u8 state;
    Bits x233;
    Bits flags234;
    char p235[0x24c - 0x235];
    Bits activity_flags;
    Bits x24d;
    char p24e[0x564 - 0x24e];
    u32 x564;
    char p568[4];
    Bits x56c;
    char p56d[0x5d0 - 0x56d];
    Bits flags5d0;
    char p5d1[0xea0 - 0x5d1];
    int State() const { return state; }
    bool Dead() const { return x233.b1; }
};
struct ActorList {
    char p0[8];
    Actor *actor;
    char pc[4];
    u32 count;
    Actor &operator[](u32 i) { return actor[i]; }
};
struct Smash { char p0[0x14]; int camera; int mode; };
extern Actor *sda_m7708;
extern "C" Cam *EntityManager_get_entity_mapped(char *, int);
extern "C" {
extern ActorList D_80358f58;
extern char D_8035b330[], D_803a871c[];
extern int sda_m6630;
u8 Entity_parent_allows(Smash *);
int Rng_int(int *, int);
void fn_80146df4(char *);
void Character_StartImpactReactionFrom(Actor *, int, Vec4 *, Vec4 *, int);
void ActiveCharacters_RumbleLong(ActorList *);
void fn_801472a8(char *, int);
}
static inline bool Shielded(const Actor *a) { return a->x564 != 0 && !a->x56c.b2; }
extern "C" void fn_8022b9d4(Smash *t) {
    if (!Entity_parent_allows(t)) return;
    Cam *cam = EntityManager_get_entity_mapped(D_8035b330, t->camera);
    const Vec4 eye = *cam->pos();
    Vec4 at = eye;
    for (u32 i = 0; i < D_80358f58.count; i++) {
        Actor *a = &D_80358f58[i];
        u32 hit;
        if (a->Dead()) continue;
        if (a->x233.b0) continue;
        if (a->State() == 9) continue;
        if (a->kind == 0x11) continue;
        hit = 0;
        if (t->mode == 3) {
            if (!a->flags5d0.b1) {
                f32 angle = cam->ang();
                Vec4 ahead;
                ahead.Set(sinf(angle), 0.0f, cosf(angle));
                Vec4 away;
                away.Sub(a->pos, *cam->pos());
                if (away.Dot(ahead) > 0.0f) {
                    hit = 2;
                    at.Sub(a->pos, ahead);
                }
            }
        } else {
            if (t->mode == 1) {
                at = a->pos;
                at.x = eye.x;
            } else if (t->mode == 2) {
                at = a->pos;
                at.z = eye.z;
            }
            if (!a->flags234.b0) hit = 1;
            if (a->kind != 0) {
                int r = Rng_int(&sda_m6630, 1);
                if (Shielded(a) || (r != 0 && hit != 0)) hit = 2;
            }
        }
        if (hit) {
            if (a == sda_m7708) fn_80146df4(D_803a871c);
            a->activity_flags.b1 = 1;
            a->activity_flags.b4 = 1;
            a->x24d.b3 = 1;
            Vec4 force;
            int blow = 2;
            force.Set(0.0f, 0.0f, 0.0f);
            if (hit == 2) {
                blow = 0x14;
                force.Set(0.0f, 8.0f, 10.0f);
            }
            Character_StartImpactReactionFrom(a, blow, &at, &force, 0x23);
        }
    }
    ActiveCharacters_RumbleLong(&D_80358f58);
    fn_801472a8(D_803a871c, 0);
}
