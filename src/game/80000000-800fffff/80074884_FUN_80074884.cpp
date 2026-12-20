/* 80074884 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4LineFv */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
/* a line of text on the screen; same fields as in 80074950, which registers this destructor */
struct Colour {
    u8 r, g, b, a;
};

struct Line;
extern Line *sda_m7040;
struct Line {
    Line *next;
    char text[0x80];
    int x84;
    f32 x88;
    Colour x8c;
    f32 x90;
    f32 x94;
    f32 x98;
    int x9c;
    int xa0;
    int xa4;
    u8 xa8_7 : 1, xa8_6 : 1, xa8_5 : 1;
    ~Line();
    void Unlink()
    {
        Line **link = &sda_m7040;
        while (*link) {
            if (*link == this) {
                *link = next;
                xa8_5 = 0;
                return;
            }
            link = &(*link)->next;
        }
    }
};
Line::~Line() {
    if (xa8_5) Unlink();
}
