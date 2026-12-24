/* NextHeadChopDeathAnimBack @ 800ade24 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
extern unsigned char sda13_m724b;
int NextHeadChopDeathAnimBack(void *unused) { unsigned char r = sda13_m724b; int k = r + 0xc0; sda13_m724b = r + 1; if ((unsigned char)(r + 1) == 4) sda13_m724b = 0; return k; }
