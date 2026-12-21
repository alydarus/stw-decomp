/* FUN_80111ec0 @ 80111ec0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8010e688 stores the SLIDER lookup at +f8. Table 80323154 dispatches to 800efa34, which reads its value at +4. */
#include "match/ctx.h"

extern char D_80323154[];

struct Slider {
    char pad0[0xec];
    char *vtable;
    char padf0[8];
    struct SliderValue *value;
};

extern void *fn_80101548(void *);

struct Slider *fn_80111ec0(struct Slider *slider) {
    fn_80101548(slider);
    slider->vtable = D_80323154;
    slider->value = NULL;
    return slider;
}
