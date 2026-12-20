/* g2 @ 800e3ab4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct M8 { char p[5]; unsigned char n; char q[6]; int *objs; } M8;
extern void fn_800e4390(int, int, float);
extern void fn_800e3d24(int, int, float);
void fn_800e3ab4(M8 *m, int a, float f) {
    int o;
    int i;
    for (i = 0; i < m->n; i++) {
        o = m->objs[i];
        fn_800e4390(o, a, f);
        fn_800e3d24(o, a, f);
    }
}
