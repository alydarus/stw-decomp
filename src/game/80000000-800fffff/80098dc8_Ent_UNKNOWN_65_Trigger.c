/* Ent_UNKNOWN_65_Trigger @ 80098dc8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct W2 { char p[0x74]; int x74; char q[0x8c - 0x78]; char *x8c; } W2;
extern W2 *sda13_m69c0;
extern int fn_80216f88(void *, int);
extern void fn_80216cf4(void *, float *, float);
void fn_80098dc8(void) {
    float v[3];
    W2 *w;
    int i;
    v[0] = 48.0f; v[1] = -120.0f; v[2] = 16.0f;
    w = sda13_m69c0;
    i = fn_80216f88((char *)w + 0x74, 0);
    if (i != -1) fn_80216cf4(w->x8c + i * 0x900, v, 3.0f);
}
