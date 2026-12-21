/* 8004f874 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004f874; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Field names: include/include/character_generated.h and include/include/battlestats_generated.h. spawner (+0xc8) as in 80044474, which stores it.
   flags_77 bits 0x30 = explosive (battle_stats_bits.h). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec3 { float x, y, z; };
struct Stats {
    char p0[0x52];
    short maxHealth;
    char p54[0x77 - 0x54];
    u8 flags_77;
};
struct Spawner;
struct Character {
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
    virtual void ShowHealth();
    char p4[2];
    u16 id;
    char p8[0xc4 - 8];
    int type;
    Spawner *spawner;
    char pcc[0x1ac - 0xcc];
    int anim_id;
    char p1b0[0x233 - 0x1b0];
    Bits flags233;
    char p234;
    Bits flags235;
    char p236[0x23a - 0x236];
    Bits flags23a;
    char p23b[0x244 - 0x23b];
    int build;
    char p248[0x310 - 0x248];
    Stats *stats;
    char p314[0x31a - 0x314];
    short health;
    char p31c[0x34c - 0x31c];
    int mode;
    char p350[0x544 - 0x350];
    void *order_next;
    char p548[0x5d0 - 0x548];
    Bits flags5d0;
    char p5d1[0x5e4 - 0x5d1];
    Character *lastAttacker;
    u32 lastAttackerId;
    /* the attacker may be gone and its place taken by another */
    Character *Attacker() {
        if (lastAttacker && lastAttackerId != lastAttacker->id) lastAttacker = 0;
        return lastAttacker;
    }
};
struct Hud { char p0[0xcd4]; u8 target[1]; };
struct Tuning { char p0[0x2d28]; float damageToPlayer; float damageByPlayer; };
extern Tuning D_803c2e54;
extern Character *sda_m7708;
extern float sda_m7704;
extern Hud *sda_m7504;
extern "C" {
extern u8 D_803c1e58[];
void fn_8015e46c(Character *, int, int);
int fn_800468e0(Character *, int, Character *, int);
void fn_801cee08(Character *);
void fn_801cef68(Character *);
void fn_801cf01c(Character *);
int fn_80053c74(Character *);
void fn_80206810(void *);
void fn_8004a1ac(Character *c, u8 killed);
void *fn_801f5454(Character *c);
void fn_8016226c(void *table, void *name, int type, int id);
int fn_80049518(Character *c);
void fn_800ccd04(void *target, Spawner *spawner, void *name, int c, int maxHealth, int before, int after);
void fn_800517f8(Character *, const Vec3 *);
int fn_8004f874(Character *c, Vec3 *speed);
}
static inline int RoundToInt(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
/* what the difficulty makes of the damage */
static inline int ScaleDamage(Character *c, int damage) {
    Character *by = c->Attacker();
    if (c->type == 0) {
        int scaled = (int)((float)damage * D_803c2e54.damageToPlayer + 0.5f);
        return RoundToInt(sda_m7704 * (float)scaled);
    }
    if (by && by->type == 0) {
        if (damage >= 4000) return damage;
        return (int)((float)damage * D_803c2e54.damageByPlayer + 0.5f);
    }
    return damage;
}
static inline void CryOut(Character *c) {
    if (c) {
        switch (c->build) {
        case 0: case 6: fn_8015e46c(c, 0x14, -1); break;
        case 1: case 7: fn_8015e46c(c, 0x14, -1); break;
        case 2: case 8: fn_8015e46c(c, 0x14, -1); break;
        case 3: case 4: case 5: case 9: case 10: default: fn_8015e46c(c, 0x14, -1); break;
        }
    }
}
/* a character that was flung hits a wall or the ground: the harder, the more damage */
int fn_8004f874(Character *c, Vec3 *speed) {
    int damage;
    fn_8015e46c(c, 0x1c, -1);
    if (!c->flags235.b7) return 0;
    bool immune = c->flags5d0.b3 || c->mode == 2 || c->mode == 3;
    if (immune) damage = 0;
    else if ((c->stats->flags_77 >> 4) & 3) damage = c->health;
    else {
        float hardness = Sqrt(speed->x * speed->x + speed->y * speed->y + speed->z * speed->z);
        static float soft = 14.0f;
        static float hard = 30.0f;
        if (hardness < soft) damage = 0;
        else if (hardness > hard) damage = 100;
        else damage = (int)(100.0f * ((hardness - soft) / (hard - soft)));
    }
    if (damage != 0) {
        if (c->Attacker()) damage = ScaleDamage(c, damage);
        short before = c->health;
        u8 killed = 0;
        if (damage >= before) {
            CryOut(c);
            killed = 1;
        }
        fn_800468e0(c, damage, c->Attacker(), 1);
        if (!c->flags23a.b6) {
            if (!killed) {
                fn_8015e46c(c, 0xf, -1);
                if (c) {
                    if (c == sda_m7708) fn_801cee08(c);
                    else fn_801cef68(c);
                }
            } else {
                fn_8015e46c(c, 0x2b, -1);
                if (c) {
                    fn_801cf01c(c);
                    if (c->anim_id == 0x66) fn_8015e46c(c, 0x2f, -1);
                    else fn_8015e46c(c, 0x11, -1);
                } else {
                    fn_8015e46c(c, 0x11, -1);
                }
            }
        }
        if (killed && c->type == 0x15) {
            if (c->flags233.b5) fn_80053c74(c);
            fn_80206810(c->order_next);
        }
        if (c->Attacker() == sda_m7708) {
            c->ShowHealth();
            short after = c->health;
            fn_8004a1ac(c, killed);
            void *name = fn_801f5454(c);
            u8 buffer[0x100];
            if (!name) {
                fn_8016226c(D_803c1e58, buffer, c->type, c->id);
                name = buffer;
            }
            fn_800ccd04(sda_m7504->target, c->spawner, name, fn_80049518(c), c->stats->maxHealth, before, after);
        }
        fn_800517f8(c, speed);
    }
    return damage;
}
