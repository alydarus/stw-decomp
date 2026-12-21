/* r5 @ 8005c61c EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
typedef struct S30 { int *x0; char p[4]; int x8; char q[4]; unsigned x10; char r[0x4a8 - 0x14]; unsigned short x4a8; } S30;
extern void memset(int *, int, int);
void fn_8005c61c(S30 *s) {
    unsigned i;
    memset(s->x0, 0, s->x4a8 * 4);
    for (i = 0; i < s->x10; i++) {
        s->x0[i] = s->x8 + i * 0xea0;
    }
}
