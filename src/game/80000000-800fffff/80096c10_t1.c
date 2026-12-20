/* t1 @ 80096c10 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct Ch { char p0[0x18c]; int x18c; char q[0x233 - 0x190]; unsigned char b0 : 5, bt : 1, b1 : 2; } Ch;
typedef struct O { char p[0x8cc]; char v8cc[0xae4 - 0x8cc]; Ch *s[5]; char q[0xafc - 0xaf8]; unsigned char cnt; } O;
extern int fn_800479a0(Ch *, float *, unsigned char *);
extern void fn_96c10(void *, int, float *);
void fn_80096c10(O *o) {
    unsigned char f; float v[17];
    Ch *c;
    int i;
    if (o->cnt) {
        for (i = 0; i < 5; i++) {
            c = o->s[i];
            if (c) {
                if (c->bt) {
                    if (fn_800479a0(c, v, &f) & 0xff) fn_96c10(o->v8cc, c->x18c, v);
                }
            }
        }
    }
}
