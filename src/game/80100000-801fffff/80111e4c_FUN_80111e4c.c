/* FUN_80111e4c @ 80111e4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80101548 installs the base widget vtable at +ec. 801124ac builds this derived widget in its pool. */
extern char D_80323110[];

struct Widget {
    char pad0[0xec];
    char *vtable;
};

extern struct Widget *fn_80101548(struct Widget *);

struct Widget *fn_80111e4c(struct Widget *widget) {
    fn_80101548(widget);
    widget->vtable = D_80323110;
    return widget;
}
