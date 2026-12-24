/* 800f1970 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__1XFv */
//CPP
#include "match/ctx.h"

#pragma exceptions on
typedef unsigned short u16;
typedef unsigned int u32;
struct T16 { char p[0x10]; };
struct E8 { char p[8]; E8(); ~E8(); };
struct V { char p[8]; u16 x8; char xa; char pb; E8 *xc; };
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void fn_80078a88(void);
extern "C" void __dt__13Page_80074914Fv(void);
void *operator new[](unsigned long);
static inline E8 *newarr(u32 c) { return (E8 *)__construct_new_array(operator new[](c * 8 + 16), (void *)fn_80078a88, (void *)__dt__13Page_80074914Fv, 8, c); }
struct SpriteBatchIterator {
    char p[0x14];
    SpriteBatchIterator(const SpriteBatchIterator &o);
    V *operator->();
    SpriteBatchIterator &operator++();
    bool operator!=(const SpriteBatchIterator &o);
};
struct Map { SpriteBatchIterator begin(); SpriteBatchIterator end(); };
struct H { char p[0x318]; Map m; };
extern "C" char D_8038b774[];
extern "C" void SpriteManager_NewKeySetOfKind(void *, E8 *, int);
extern "C" T16 *SpriteBlock_GetVertices(E8 *);
extern "C" void Hide__6VertexFv(T16 *);
struct X {
    char p[8];
    H *x8;
    int Init();
};
int X::Init() {
    for (SpriteBatchIterator it = x8->m.begin(); it != x8->m.end(); ++it) {
        u32 n;
        it->xc = newarr(n = (u32)(it->x8 + 15) >> 4);
        for (u32 i = 0; i < n; i++) {
            SpriteManager_NewKeySetOfKind(D_8038b774, &it->xc[i], it->xa);
            for (u32 j = 0; j < 16; j++) Hide__6VertexFv(SpriteBlock_GetVertices(&it->xc[i]) + j);
        }
    }
    return 1;
}
