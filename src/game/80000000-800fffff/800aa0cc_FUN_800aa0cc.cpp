/* 800aa0cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Find__4TextFPcc */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
/* finds the next c in the text; after "//" nothing counts until the line ends. 0: there is none */
struct Text { char *Find(char *text, char c); };    /* the text database of 800aaaa0, not used here; 800a9e0c passes it */
char *Text::Find(char *text, char c) {
    char next;
    u32 slashes = 0;
    while ((next = *text) != 0) {
        if (next == c && slashes != 2) break;
        if (next == '/') slashes++;
        if (next == '\n') slashes = 0;
        if (next != '/' && slashes != 2) slashes = 0;
        text++;
    }
    if (next == 0) return 0;
    return text;
}
