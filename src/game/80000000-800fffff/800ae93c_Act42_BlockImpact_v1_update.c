/* Act42_BlockImpact_v1_update @ 800ae93c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct Ch16 { char p[6]; unsigned short x6; char q[0x233 - 8]; unsigned char ba : 1, bf : 1, br : 6; } Ch16;
typedef struct Ac16 { char p[4]; int x4; char q[8]; Ch16 *x10; unsigned x14; unsigned short x18; char r[2]; int x1c; } Ac16;
extern void Character_ApplyDamage(Ch16 *, int, int, int);
extern unsigned short Impact_ToDeathImpact(unsigned short);
extern void Character_StartImpactReaction(Ch16 *, int, int, float *, int);
void fn_800ae93c(Ac16 *a) {
    float v[3];
    Ch16 *c = a->x10;
    if (c) {
        if (a->x14 != c->x6) a->x10 = 0;
    }
    if (a->x10) {
        if (a->x18 != 0xf) {
            Character_ApplyDamage(a->x10, a->x1c, a->x4, 0);
            if (a->x10->bf) a->x18 = Impact_ToDeathImpact(a->x18);
            v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
            Character_StartImpactReaction(a->x10, a->x18, a->x4, v, 0x23);
            a->x18 = 0xf;
        }
    }
}
