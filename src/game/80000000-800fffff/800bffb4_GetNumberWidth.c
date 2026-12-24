/* GetNumberWidth @ 800bffb4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct G { unsigned char a, b, c, d; } G;
extern G D_802f60a8[];
extern unsigned __cvt_fp2unsigned(float);
unsigned GetNumberWidth(unsigned n, float x) {
    unsigned w = 0;
    while (n) {
        unsigned char d = n % 10;
        int j = d + 0x24;
        G *g = &D_802f60a8[j];
        n /= 10;
        w += g->c - g->a + 1;
    }
    return __cvt_fp2unsigned((float)w * x) >> 5;
}
