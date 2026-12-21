/* FUN_8020e994 @ 8020e994  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020e748 allocates +8 (0x48 per entry) and +0xc (pointers) using +4.
   8020eb58 removes from the active prefix counted at +5. Spark as in 8020ecf8.
   GC 8020e748 passes +0x10 to 80199fd4 and then to 8020ec04 as the particle pool.
   GC 802c2f6c is __destroy_new_array (NMWException.cp). */
typedef struct {
    char pad0[8];
    void *items;
    void **entries;
    char pool[0x1c];
} S8020e748;

void fn_8020efb4(void *, int);
/* GC 802c2fb0..802c2fbc call the destructor with the element and -1.
   DTORCALL_COMPLETE in MWCPlusLib.h uses an int argument. */
void __destroy_new_array(void *, void (*)(void *, int));
void fn_80268d78(void *);
void fn_80199f24(void *);

void fn_8020e994(S8020e748 *p) {
    if (p->items) {
        __destroy_new_array(p->items, fn_8020efb4);
        p->items = 0;
    }
    if (p->entries) {
        fn_80268d78(p->entries);
        p->entries = 0;
    }
    fn_80199f24(p->pool);
}
