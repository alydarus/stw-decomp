/* 80077040 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Font_GetTextWidth */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { s8 w; s8 x; } G;
typedef struct { char p[0x32]; union { s8 h; G g[256]; } u; } O;
extern unsigned int strlen(char *);
float Font_GetTextWidth(O *o, char *s, float scale) {
    float w = 0.0f;
    char *end = s + strlen(s);
    for (; s < end; s++) {
        char c = *s;
        if (c == -0x5a) {
            s++;
            if (*s >= 'A' && *s <= 'N') w += scale;
        } else if (c != '|') {
            float d = o->u.g[(u8)c].w * (scale / o->u.h);
            w += d;
        }
    }
    return w;
}
