/* FlashLight_Init @ 80065ed4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
/* Field names: active (8005bf10 / 8005c168); id (80065bf4). */
typedef struct S7 { char p[0x24]; unsigned char active; char q[3]; int id; int a[9]; } S7;
extern int fn_8020bb0c(void);
extern void FUN_8020bba0(int, int);
extern void fn_8020bc78(int, float *);
void FlashLight_Init(S7 *s) {
    float v[3];
    int i;
    for (i = 0; i < 9; i++) s->a[i] = 0;
    s->id = fn_8020bb0c();
    FUN_8020bba0(s->id, 1);
    v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
    fn_8020bc78(s->id, v);
    s->active = 0;
}
