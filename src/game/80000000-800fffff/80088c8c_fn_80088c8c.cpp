/* fn_80088c8c @ 80088c8c  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor); polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* Dolphin os.h defines OSTick as u32. Use unsigned differences across tick wrap as in callback 80088f28.
 * 8029b760 is OSGetTick and 802b794c is GXSetDrawSync. The addition forms a token, not a field offset. */
unsigned g_n[3];
unsigned g_tm[3][64];
unsigned char g_ev0[64][4];
unsigned char g_ev1[64][4];
extern unsigned sda13_m73a8;
extern "C" unsigned OSGetTick(void);
extern "C" void GXSetDrawSync(unsigned short token);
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
        unsigned t = OSGetTick();
        unsigned m = g_n[ch];
        g_tm[ch][m] = t - sda13_m73a8;
        if (ch == 0) GXSetDrawSync((unsigned short)(m + 0xdd00));
        g_n[ch]++;
    }
}
