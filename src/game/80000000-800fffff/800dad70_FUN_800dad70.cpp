/* 800dad70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5PanelFv */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_item.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
/* vtables 0x8031C3D0 (base), 0x8031C398 and 0x8031C220 */
struct MenuTextPair : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d1bfc */
    virtual void Hide();                          /* 800d1dec */
    virtual unsigned int GetHeight();             /* 800d8824 */
    int x4[9]; ~MenuTextPair() {} };
struct MenuGap : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d888c */
    virtual void Hide();                          /* 800d8890 */
    virtual unsigned int GetWidth();              /* 800d8894 */
    int x4[4]; ~MenuGap() {} };
struct ObjectiveArray { void *p; int n; void Free(); ~ObjectiveArray() { Free(); } };    /* Free: 800dc4d0 */
struct Images { MenuTextPair *p; int n; void Free(); ~Images() { Free(); } };   /* Free: 800dc484 */
struct Screen { virtual ~Screen(); };
struct Panel {
    int x0;
    ObjectiveArray x4;
    Images xc;
    MenuGap x14;
    MenuTextPair x28;
    MenuTextPair x50;
    char p78[0xa8 - 0x78];
    Screen *xa8;
    u8 xac;
    ~Panel();
};
Panel::~Panel() {
    x4.Free();
    xc.Free();
    if (xa8) {
        delete xa8;
        xa8 = 0;
    }
    xac = 0;
}
