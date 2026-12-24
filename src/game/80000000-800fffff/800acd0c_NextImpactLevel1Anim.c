/* NextImpactLevel1Anim @ 800acd0c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
extern signed char sda_i0;
extern unsigned char sda_m725a;
extern signed char sda_i1;
extern unsigned char sda_m7258;
int NextImpactLevel1Anim(void *a, unsigned char b) {
    unsigned char r;
    if (!sda_i0) { sda_m725a = 0; sda_i0 = 1; }
    if (!sda_i1) { sda_m7258 = 0; sda_i1 = 1; }
    if (b) {
        int k;
        r = sda_m725a;
        k = r + 0x80;
        sda_m725a = r + 1;
        if ((unsigned char)(r + 1) == 3) sda_m725a = 0;
        return k;
    } else {
        int k;
        r = sda_m7258;
        k = r + 0x84;
        sda_m7258 = r + 1;
        if ((unsigned char)(r + 1) == 3) sda_m7258 = 0;
        return k;
    }
}
