/* 8004e974 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeBlast */
/* Field names: character_generated.h; activity_id (8003fa74 +0x24c..0x2cc). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    void Scale(float k) { x = x * k; y = y * k; z = z * k; }
};
struct Activity { Bits x0; Bits x1; };
struct Stats {
    char p0[4];
    float weight;
    float lift;
    char pc[0x77 - 0xc];
    u8 x77_0 : 2, explodes : 2, x77_4 : 4;
};
struct Character;
struct Body {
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
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void TakeHit(Character *by, int damage, int, int);
};
struct Character {
    char p0[6];
    u16 id;
    char p8[0xc4 - 8];
    int type;
    char pc8[0x1ac - 0xc8];
    int motion;
    char p1b0[0x233 - 0x1b0];
    Bits flags233;
    Bits flags234;
    char p235[0x23a - 0x235];
    Bits flags23a;
    char p23b[0x24c - 0x23b];
    Activity activity;
    char p24e[0x254 - 0x24e];
    int activity_id;
    char p258[0x310 - 0x258];
    Stats *stats;
    char p314[0x31a - 0x314];
    short health;
    char p31c[0x34c - 0x31c];
    int mode;
    char p350[0x53c - 0x350];
    Body *body;
    char p540[0x5d0 - 0x540];
    Bits flags5d0;
    char p5d1[0x5e4 - 0x5d1];
    Character *lastAttacker;
    int lastAttackerId;
};
struct Tuning { char p0[0x2d28]; float damageToPlayer; };
extern Tuning D_803c2e54;
extern char D_803af484[];
extern char D_803c8678[];
extern float sda_m7704;
extern Character *sda_m7708;
extern int sda_m6630;
extern "C" {
void Character_TakeSimpleDamage(Character *, int, Character *);
void fn_80204340(void *, int, Character *);
void fn_8015e46c(Character *, int, int);
void Speech_react_to_hit(Character *);
void Speech_say_line5_if_near(Character *);
void Speech_say_line6_if_near(Character *);
int Character_ApplyDamage(Character *, int, Character *, int);
void Activities_StartExplosiveDeath(Activity *, Character *, int, u8);
void Light__5BurnsFP9Charactersfi(void *, Character *, int, float, Character *);
float Rng_float(int *);
int fn_802060e0(int *);
u16 Impact_ToDeathImpact(u16);
void Character_StartImpactReactionFrom(Character *, u16, int, Vec4 *, int);
void Character_TakeBlast(float range, float distance, float damage, Character *c, int from, const Vec4 *way, u8 loud, Character *by, u8 fades);
}
static inline int TypeOf(const Character *c) { return c->type; }
static inline u8 CannotExplode(Character *c) {
    u8 is = 0;
    if (c->flags5d0.b3 || c->mode == 2 || c->mode == 3) is = 1;
    return is;
}
static inline u8 IsDown(Character *c) {
    u8 is = 0;
    if (c->mode == 2 || c->mode == 4) is = 1;
    return is;
}
static inline u8 CannotBePushed(Character *c) {
    u8 is = 0;
    if (c->mode == 2 || c->mode == 3 || c->mode == 8) is = 1;
    return is;
}
static inline u8 CannotReact(Character *c) {
    u8 is = 0;
    if (c->flags5d0.b3 || c->mode == 2 || c->mode == 4 || c->flags233.b0) is = 1;
    return is;
}
/* the mark on the screen */
static inline void ShowHit(Character *c, Character *by) {
    if (by) {
        if (by == sda_m7708) Speech_react_to_hit(c);
        else Speech_say_line5_if_near(by);
    }
}
static inline void Explode(Character *c, Character *by, u8 airborne) {
    Activity *a = &c->activity;
    a->x0.b1 = 1;
    a->x0.b4 = 1;
    a->x1.b3 = 1;
    Activities_StartExplosiveDeath(a, by, 1, airborne);
}
static inline float LiftOf(const Character *c) { return c->stats->lift; }
/* a blast reaches a character: damage by distance, then how it is thrown */
void Character_TakeBlast(float range, float distance, float damage, Character *c, int from, const Vec4 *way, u8 loud, Character *by, u8 fades) {
    float nearness, force, hurt;
    bool killed;
    u16 impact;
    Vec4 push;
    c->lastAttacker = by;
    if (by) c->lastAttackerId = by->id;
    nearness = (range - distance) / range;
    force = 1.0f;
    if (fades) force = nearness;
    {
        float full = damage * force;
        if (c->type == 0) hurt = sda_m7704 * (full * D_803c2e54.damageToPlayer);
        else hurt = full;
    }
    if (c->flags23a.b6) {
        Character_TakeSimpleDamage(c, (u32)hurt, by);
        return;
    }
    if (c->activity_id == 0x3f) return;
    if (TypeOf(c) == 0x39 || TypeOf(c) == 0x4c) return;
    if (c->type == 0x35) {
        fn_80204340(D_803af484, 0x8f, c);
        static u32 blastDamage = 250;
        hurt = blastDamage;
    }
    if (c->type == 0x3f || c->type == 0x48) {
        if (!c->flags23a.b6) {
            fn_8015e46c(c, 0xf, -1);
            ShowHit(c, by);
        }
        c->body->TakeHit(by, (int)hurt, 0, 0);
        return;
    }
    killed = Character_ApplyDamage(c, (int)hurt, by, 1) <= 0;
    if ((killed || nearness > 0.5f) && c->stats->explodes) {
        if (!CannotExplode(c)) {
            if (!c->flags234.b0) Explode(c, by, 0);
            Light__5BurnsFP9Charactersfi(D_803c8678, c, 0, 10.0f, by);
            killed = 1;
            hurt = c->health;
        }
    }
    if (!c->flags23a.b6) {
        if (!killed) {
            fn_8015e46c(c, 0xf, -1);
            ShowHit(c, by);
        } else {
            fn_8015e46c(c, 0x2b, -1);
            if (by) {
                Speech_say_line6_if_near(by);
                if (by->motion == 0x66) fn_8015e46c(c, 0x2f, -1);
                else fn_8015e46c(c, 0x11, -1);
            } else {
                fn_8015e46c(c, 0x11, -1);
            }
        }
    }
    if (IsDown(c)) return;
    push.Set(0.0f, 0.0f, 0.0f);
    impact = 9;
    if (c->flags234.b0) {
        push.Set(0.0f, 8.0f, 10.0f);
        impact = 0x14;
    } else if (killed || !CannotReact(c)) {
        if (force > 0.5f && c->type != 0 && c->stats->weight < 300.0f) {
            if (!CannotBePushed(c)) {
                float speed = 0.01f * hurt;
                push = *way;
                push.Scale(speed);
                push.y = 2.0f * Rng_float(&sda_m6630) + push.y;
                push.z = 2.0f * Rng_float(&sda_m6630) + push.z;
            }
            if (killed) {
                push.y = 160.0f * (nearness * (16.0f * Rng_float(&sda_m6630))) * LiftOf(c) + push.y;
            }
            impact = 0x14;
            if (loud && fn_802060e0(&sda_m6630) < 50) {
                if (killed) Light__5BurnsFP9Charactersfi(D_803c8678, c, 0, 3.0f, by);
                else Light__5BurnsFP9Charactersfi(D_803c8678, c, 0, 10.0f, by);
            }
        } else if (force > 0.2f) {
            impact = 2;
            if (loud && fn_802060e0(&sda_m6630) < 30) Light__5BurnsFP9Charactersfi(D_803c8678, c, 0, 10.0f, by);
        } else {
            impact = 1;
        }
    }
    if (c->stats->explodes) {
        if (!CannotExplode(c) && impact != 7) {
            u8 airborne = 0;
            if (c->flags234.b1 || c->flags234.b0) airborne = 1;
            Explode(c, 0, airborne);
            return;
        }
    }
    if (impact != 9) {
        if (killed) impact = Impact_ToDeathImpact(impact);
        Character_StartImpactReactionFrom(c, impact, from, &push, 0x23);
    }
}
