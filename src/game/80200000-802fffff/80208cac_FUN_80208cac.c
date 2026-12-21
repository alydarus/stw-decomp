/* FUN_80208cac @ 80208cac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802086cc allocates the Field array at +8 with stride 0x1308. 80209b74 tests its fade state.
   GC 80208cb8..80208cc4 index the array without a bounds check. */
typedef struct { char data[0x1308]; } Field;
typedef struct {
    char pad0[8];
    Field *items;
} S802086cc;

void fn_80208cd8(Field *);

void fn_80208cac(S802086cc *p, int index) {
    fn_80208cd8(&p->items[index]);
}
