/* FUN_80111f98 @ 80111f98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80101548 installs the base widget vtable at +ec. 80113fac builds this derived widget in its pool. */
extern char D_803231DC[];

struct Widget {
    char pad0[0xec];
    char *vtable;
};

extern struct Widget *fn_80101548(struct Widget *);

struct Widget *fn_80111f98(struct Widget *widget) {
    fn_80101548(widget);
    widget->vtable = D_803231DC;
    return widget;
}
