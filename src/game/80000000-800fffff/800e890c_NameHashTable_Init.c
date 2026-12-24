/* 800e890c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NameHashTable_Init */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char name[0x34]; u8 a : 1; u8 b : 1; u8 r : 6; char p35[3]; u32 hash; } E;
typedef struct { E *e; } T;
static inline char cls(char c) {
    if (c >= 'a' && c <= 'z') return 1;
    if (c >= 'A' && c <= 'Z') return 1;
    if (c >= '0' && c <= '9') return 2;
    if (c == '_') return 1;
    return 0;
}
static inline char up(char c) {
    if (c >= 'a' && c <= 'z') c = c - 0x20;
    return c;
}
static inline u32 hash(char *s) {
    u32 h = 1;
    int j;
    for (j = 0; cls(s[j]); j++) { h = (h << 5) | (h >> 27); h ^= up(s[j]); }
    return h;
}
void NameHashTable_Init(T *t, E *e) {
    int i, j, k;
    if (t->e) return;
    t->e = e;
    for (i = 0; t->e[i].name[0]; i++) {
        t->e[i].b = 1;
        t->e[i].hash = hash(t->e[i].name);
        for (k = 0; k < i; k++) {
            if (t->e[k].hash == t->e[i].hash) {
                t->e[k].a = 0;
                t->e[i].a = 0;
            }
        }
    }
}
