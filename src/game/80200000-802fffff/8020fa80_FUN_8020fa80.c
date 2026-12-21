/* FUN_8020fa80 @ 8020fa80 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i]; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80210da0 indexes +8 and removes from the live pointer list at +0xc using count +4.
   8020fadc clears one such element and releases its effect handle. */
typedef struct O8020fadc O8020fadc;

typedef struct {
    char pad0[4];
    int live;
    O8020fadc *items;
    O8020fadc **list;
} Pool;

void idx_8020fadc(O8020fadc *);

void fn_8020fa80(Pool *p) {
    int i;
    for (i = 0; i < p->live; i++) {
        idx_8020fadc(p->list[i]);
    }
    p->live = 0;
}
