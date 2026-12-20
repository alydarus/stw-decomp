/* j2 @ 8009fb54 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct Ow14 { char p[0xc4]; int xc4; char q[0x548 - 0xc8]; void *x548; } Ow14;
typedef struct C14 { char p0[4]; Ow14 *owner; char p1[0x28 - 8]; float x28; float x2c; signed char x30; unsigned char x31; } C14;
extern void fn_Health_notify(C14 *, int, int);
extern void fn_CombatManager_set_target(void *, int);
void fn_8009fb54(C14 *c, int a, int b) {
    if (c->owner->xc4 != 0) {
        c->x30 = c->x30 - a;
        if (c->x30 < -a) c->x30 = -a;
    }
    c->x2c = c->x28;
    c->x31 = c->x31 + 1;
    fn_Health_notify(c, 0, 1);
    if (c->owner->x548) fn_CombatManager_set_target(c->owner->x548, b);
}
