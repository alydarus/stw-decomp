/* f5 @ 80056694 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S5 { char p[0x2f4]; int x2f4; } S5;
typedef struct G5 { char p[0x134]; } G5;
extern G5 *sda13_m69c0;
extern int fn_80275374(void *, int, int, unsigned char *, float);
void fn_80056694(S5 *s, int a) {
    unsigned char v[8];
    if (s->x2f4 == -1) {
        v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0;
        s->x2f4 = fn_80275374((char *)sda13_m69c0 + 0x134, 10, a, v, -1.0f);
    }
}
