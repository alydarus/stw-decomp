extern "C" {
typedef void (*FP)();
void fn_801e53d0(); void fn_801e53b0(); void fn_801e5390(); void fn_801e5370();
extern char D_803317AC[];
void __ct__10C_803234b8FiiiiiPFv_vPFv_vPFv_vPFv_vPFv_v(void *, int, int, int, int, int, FP, FP, FP, FP, FP);
float Rng_float(char *);
extern char sda13_m6630;
struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Sub { char pad[0x110]; void *m110; };
struct Owner { char pad[0x548]; Sub *s; };
struct G { struct G *next; Owner *owner; char pad8[8]; int x10; float x14, x18, x1c, x20, x24, x28, x2c, x30, x34, x38; Bits x3c; };
extern G D_803CC540;
extern G *sda13_m7078;
struct T { char pad[0x20]; int m20; char pad24[8]; Owner *m2c; };
void *__ct__9HeroBlockFP13CombatManagerP9Characterii(T *t, int a, int b, int c, int d) {
    __ct__10C_803234b8FiiiiiPFv_vPFv_vPFv_vPFv_vPFv_v(t, a, b, c, d, 17, fn_801e53d0, fn_801e53b0, fn_801e5390, 0, fn_801e5370);
    *(char **)t = D_803317AC;
    Owner *o = t->m2c;
    D_803CC540.owner = o;
    D_803CC540.next = sda13_m7078;
    sda13_m7078 = &D_803CC540;
    o->s->m110 = &D_803CC540;
    D_803CC540.x14 = 0.1f;
    D_803CC540.x3c.b0 = 0; D_803CC540.x3c.b1 = 0; D_803CC540.x3c.b2 = 0; D_803CC540.x3c.b3 = 0; D_803CC540.x3c.b5 = 0; D_803CC540.x3c.b6 = 0;
    D_803CC540.x18 = 0.3f;
    D_803CC540.x24 = 0.2f;
    D_803CC540.x28 = 0.35f;
    D_803CC540.x38 = 0.333f;
    D_803CC540.x2c = 0.5f;
    D_803CC540.x10 = 0;
    float d1 = D_803CC540.x28 - D_803CC540.x24;
    float rand1 = Rng_float(&sda13_m6630);
    D_803CC540.x30 = d1 * rand1 + D_803CC540.x24;
    D_803CC540.x34 = 0.0f;
    float d2 = D_803CC540.x18 - D_803CC540.x14;
    float rand2 = Rng_float(&sda13_m6630);
    D_803CC540.x1c = d2 * rand2 + D_803CC540.x14;
    D_803CC540.x20 = 0.0f;
    t->m20 = 3;
    return t;
}
}
