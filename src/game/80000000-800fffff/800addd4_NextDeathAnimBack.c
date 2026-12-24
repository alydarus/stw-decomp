/* NextDeathAnimBack @ 800addd4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
extern unsigned char sda13_m724d;
int NextDeathAnimBack(void *unused) { unsigned char r = sda13_m724d; int k = r + 0xb2; sda13_m724d = r + 1; if ((unsigned char)(r + 1) == 2) sda13_m724d = 0; return k; }
