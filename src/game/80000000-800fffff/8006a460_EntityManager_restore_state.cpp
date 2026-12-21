/* EntityManager_restore_state @ 8006a460  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006a460; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: hands the bytes that 8006a64c collected back to every entity through slot +0x8c; 8028ed08 calls it when a saved state exists. state: the
 * buffer 80067368 allocates (0x640 bytes). Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
#define D4(n) virtual void d##n##a(); virtual void d##n##b(); virtual void d##n##c(); virtual void d##n##d();
struct E {
    D4(0) D4(1) D4(2) D4(3) D4(4) D4(5) D4(6) D4(7)
    virtual void d8a();
    virtual u8 *v8c(u8 *);
};
struct EntityManager { char p0[0xc]; E **entities; u32 entity_count; char p14[0x3f38 - 0x14]; u8 *state; };
struct Buf { u8 b[0x646]; };
struct Tab { char p0[0x29]; u8 d[0x320]; };
extern "C" const Buf D_802ecf38;
extern "C" Tab D_803a7b14;
inline void dec(u8 *s0, u8 *d0) {
    u8 *s = s0;
    u8 *d = d0;
    u8 *end = (u8 *)&D_803a7b14 + 0x349;
    while (*s != 0 && s < end) {
        int c = *s;
        u8 k = c >> 5;
        switch (k) {
        case 0: {
            u8 n = *s++;
            while (n) { *d++ = *s++; n--; }
            break;
        }
        case 1:
            *d++ = *s++ & 0x1f;
            break;
        case 2:
        case 3:
            d[0] = k & 1;
            c = *s++;
            d[1] = (c >> 4) & 1;
            d[2] = (c >> 3) & 1;
            d[3] = (c >> 2) & 1;
            d[4] = (c >> 1) & 1;
            d[5] = c & 1;
            d += 6;
            break;
        case 4:
        case 5:
            d[0] = (c >> 4) & 3;
            c = *s++;
            d[1] = (c >> 2) & 3;
            d[2] = c & 3;
            d += 3;
            break;
        default:
            d[0] = (c >> 3) & 7;
            c = *s++;
            d[1] = c & 7;
            d += 2;
            break;
        }
    }
}
extern "C" void EntityManager_restore_state(EntityManager *, u8);
void EntityManager_restore_state(EntityManager *o, u8 flag) {
    Buf buf = D_802ecf38;
    u8 *data = flag ? o->state : buf.b;
    u32 i;
    if (!flag) {
        dec(D_803a7b14.d, buf.b);
    }
    for (i = 0; i < o->entity_count; i ++) {
        E *e = o->entities[i];
        if (e) {
            data = e->v8c(data);
        }
    }
}
