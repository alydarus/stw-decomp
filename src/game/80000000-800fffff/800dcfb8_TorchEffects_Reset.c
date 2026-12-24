/* TorchEffects_Reset @ 800dcfb8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct E { char x[0x4c]; } E;
typedef struct P { char p0[4]; unsigned char n4; unsigned char n5; char pp[2]; E *base; E **arr; } P;
extern void TorchEffect_Hide(E *);
void TorchEffects_Reset(P *p) {
    unsigned char i;
    unsigned char j;
    for (i = 0; i < p->n5; i++) TorchEffect_Hide(p->arr[i]);
    for (j = 0; j < p->n4; j++) p->arr[j] = p->base + j;
    p->n5 = 0;
}
