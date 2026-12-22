/* g1 @ 80065ed4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S7 { char p[0x24]; unsigned char x24; char q[3]; int x28; int a[9]; } S7;
extern int fn_8020bb0c(void);
extern void FUN_8020bba0(int, int);
extern void fn_8020bc78(int, float *);
void fn_80065ed4(S7 *s) {
    float v[3];
    int i;
    for (i = 0; i < 9; i++) s->a[i] = 0;
    s->x28 = fn_8020bb0c();
    FUN_8020bba0(s->x28, 1);
    v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
    fn_8020bc78(s->x28, v);
    s->x24 = 0;
}
