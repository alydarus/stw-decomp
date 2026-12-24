/* PlayerProgress_StartArrowEffect @ 80056694 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   handle: 80056694 stores what 80275374 returns there, 80056720 gives it back to 802755d0; -1 is none.
   pool: the object at +0x134 that both calls take (the parameter name in 80275374). */
typedef struct PlayerProgress { char p[0x2f4]; int handle; } PlayerProgress;
typedef struct G5 { char p[0x134]; char pool[0x14]; } G5;
extern G5 *sda13_m69c0;
extern int CharacterFires_Start(void *, int, float, void *, unsigned char *);
void PlayerProgress_StartArrowEffect(PlayerProgress *s, void *a) {
    unsigned char v[8];
    if (s->handle == -1) {
        v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0;
        s->handle = CharacterFires_Start(sda13_m69c0->pool, 10, -1.0f, a, v);
    }
}
