/* 802468ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterBreaths_Init */
#include "match/ctx.h"
#include "include/shared/pixel_format_names.h"
typedef unsigned char u8;
typedef struct { u8 b0; char p1[3]; float f4; int i8; int pc; int i10; } E;
typedef struct { int cap; int n; E *items; E **arr; } S;
extern char CharacterBreathEntry_dtor[], CharacterBreathEntry_ctor[];
char D_8033d678[] = "se_character_breath.cpp";
void *Memory_Alloc(int, char *, char *, int, int);
void *__construct_new_array(void *, char *, char *, int, unsigned);
void __destroy_new_array(void *, char *);
void Memory_Free(void *);
void CharacterBreaths_Init(S *p, int cap) {
    unsigned c;
    int i;

    p->cap = cap;
    p->n = 0;
    c = p->cap;
    if (p->items) {
        __destroy_new_array(p->items, CharacterBreathEntry_dtor);
        p->items = 0;
    }
    if (c) {
        void *m = Memory_Alloc(c * 0x14 + 0x10, D_8033d678, "GC_HW2_Release_Prefix.h", 0x38, 4);
        p->items = __construct_new_array(m, CharacterBreathEntry_ctor, CharacterBreathEntry_dtor, 0x14, c);
    }
    c = p->cap;
    if (p->arr) {
        Memory_Free(p->arr);
        p->arr = 0;
    }
    if (c) {
        p->arr = Memory_Alloc(c * 4, D_8033d678, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (i = 0; i < p->cap; i++) {
        E *e = &p->items[i];
        e->i8 = i;
        e->b0 = 0;
        e->f4 = 0.0f;
        e->i10 = 0;
        p->arr[i] = &p->items[i];
    }
}
