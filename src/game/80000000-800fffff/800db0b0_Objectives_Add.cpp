/* 800db0b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Objectives_Add */
/* key sorts the list; text goes to 800d205c, which stores it as the text of a line. */
//CPP
#include "match/ctx.h"

/* Adds entry e to a list. Kind 2 replaces the list's single front entry. The others go into the array sorted by the key
   at +0x2c; an entry of kind 0 also goes before entries of kind 1. An equal key is not added twice. The array is filled
   up to its size x8: the first empty slot ends the search, and an insertion drops the last entry. */
#include "match/ctx.h"
struct E { char p0[0x24]; void *text; char p28[4]; u32 key; char p30[4]; u8 kind; };
struct G { char p0[0x20]; void *caption; };
struct L { E *front; E **entries; u32 size; };
extern "C" {
extern G *sda_m7500;
void Entity_set_enabled(E *, int);
void MenuCaption_SetText(void *, void *);
}
extern "C" void Objectives_Add(L *l, E *e) {
    if (e->kind == 2) {
        if (l->front && l->front != e) Entity_set_enabled(l->front, 0);
        l->front = e;
        MenuCaption_SetText(sda_m7500->caption, e->text);
        return;
    }
    if (e->kind == 0) {
        E *cur;
        u32 n, i, prev;
        for (n = l->size, i = 0; i < n; i++) {
            cur = l->entries[i];
            if (!cur) {
                l->entries[i] = e;
                return;
            }
            u32 curKey = cur->key;
            u32 newKey = e->key;
            if (curKey == newKey) return;
            if (curKey > newKey || cur->kind == 1) {
                for (n--; n > i; n--) {
                    prev = n - 1;
                    l->entries[n] = l->entries[prev];
                }
                l->entries[i] = e;
                return;
            }
        }
    } else {
        E *cur;
        u32 n, i, prev;
        for (n = l->size, i = 0; i < n; i++) {
            cur = l->entries[i];
            if (!cur) {
                l->entries[i] = e;
                return;
            }
            u32 curKey = cur->key;
            u32 newKey = e->key;
            if (curKey == newKey) return;
            if (curKey > newKey) {
                for (n--; n > i; n--) {
                    prev = n - 1;
                    l->entries[n] = l->entries[prev];
                }
                l->entries[i] = e;
                return;
            }
        }
    }
}

