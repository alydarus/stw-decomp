/* fn_80088c8c @ 80088c8c  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
unsigned g_n[3];
int g_tm[3][64];
unsigned char g_ev0[64][4];
unsigned char g_ev1[64][4];
extern int sda13_m73a8;
extern "C" int fn_8029b760(void);
extern "C" void fn_802b794c(unsigned short);
extern "C" void fn_80088c8c(const unsigned char *s, int ch) {
    unsigned n = g_n[ch];
    if (n < 0x40) {
        if (ch == 0) {
            unsigned char *d = g_ev0[n];
            d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
        } else {
            unsigned char *d = g_ev1[n];
            d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
        }
        int t = fn_8029b760();
        unsigned m = g_n[ch];
        g_tm[ch][m] = t - sda13_m73a8;
        if (ch == 0) fn_802b794c((unsigned short)(m + 0xdd00));
        g_n[ch]++;
    }
}
