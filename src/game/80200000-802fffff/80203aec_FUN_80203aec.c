/* FUN_80203aec @ 80203aec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 801ffee8 constructs eight 0x54-byte bolts at +0x14.
   Plasma.kind at +0x10 is set to 9 at 80201678 and tested against 9 at 80200dbc. */
typedef struct {
    char pad0[0x10];
    int kind;
} Plasma;

void fn_80203aec(Plasma *p) {
    p->kind = 9;
}
