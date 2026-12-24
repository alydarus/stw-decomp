/* 800e8a78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NameHashTable_Find */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char name[0x32]; u16 id; signed char a : 1; signed char b : 1; signed char r : 6; char p35[3]; u32 hash; } E;
typedef struct { E *e; } T;
extern int stricmp(const char *, const char *);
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
u16 NameHashTable_Find(T *t, char *name) {
    u32 h;
    int i;
    if (!name) return 0xffff;
    h = hash(name);
    for (i = 0; t->e[i].hash; i++) {
        if (h == t->e[i].hash) {
            if (t->e[i].a) return t->e[i].id;
            if (!stricmp(name, t->e[i].name)) return t->e[i].id;
        }
    }
    return 0xffff;
}