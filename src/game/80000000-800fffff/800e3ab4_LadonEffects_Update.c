/* LadonEffects_Update @ 800e3ab4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct M8 { char p[5]; unsigned char n; char q[6]; void **objs; } M8;
extern void LadonEmitter_UpdateSecondPool(void *, int, float);
extern void LadonEmitter_UpdateFirstPool(void *, int, float);
void LadonEffects_Update(M8 *m, int a, float f) {
    void *o;
    int i;
    for (i = 0; i < m->n; i++) {
        o = m->objs[i];
        LadonEmitter_UpdateSecondPool(o, a, f);
        LadonEmitter_UpdateFirstPool(o, a, f);
    }
}
