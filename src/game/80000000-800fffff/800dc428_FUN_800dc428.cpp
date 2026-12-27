/* 800dc428 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5ImageFv */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_item.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* vtables 0x8031C3D0 (base) and 0x8031C398 */
struct MenuTextPair : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d1bfc */
    virtual void Hide();                          /* 800d1dec */
    virtual unsigned int GetHeight();             /* 800d8824 */
    int x4[9]; ~MenuTextPair(); };
MenuTextPair::~MenuTextPair() {}
