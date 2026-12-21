/* FUN_80208ac8 @ 80208ac8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802086cc allocates +8 (0x1308 per entry) and +0xc (pointers) using +4.
   80208cec removes from the active prefix counted at +5. Field as in 80209b74.
   GC 802086cc passes +0x10 to 80199fd4 and then to 80208d98 as the particle pool. +0x68 has one pointer per 16 particles.
   GC 802c2f6c is __destroy_new_array (NMWException.cp). */
typedef struct {
    char pad0[8];
    void *items;
    void **entries;
    char pool[0x1c];
    char pad2c[0x68 - 0x2c];
    void **blocks;
} S802086cc;

void fn_8020a034(void *, int);
/* GC 802c2fb0..802c2fbc call the destructor with the element and -1.
   DTORCALL_COMPLETE in MWCPlusLib.h uses an int argument. */
void __destroy_new_array(void *, void (*)(void *, int));
void fn_80268d78(void *);
void fn_80199f24(void *);

void fn_80208ac8(S802086cc *p) {
    if (p->items) {
        __destroy_new_array(p->items, fn_8020a034);
        p->items = 0;
    }
    if (p->entries) {
        fn_80268d78(p->entries);
        p->entries = 0;
    }
    if (p->blocks) {
        fn_80268d78(p->blocks);
        p->blocks = 0;
    }
    fn_80199f24(p->pool);
}
