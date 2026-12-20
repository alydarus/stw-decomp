/* 800ff2c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LanguageName__5TextsFv */
//CPP
#include "match/ctx.h"

/* names of the languages: English, French, German, Italian, Spanish, Japanese, Polish, Czech, English */
extern "C" const char *D_8031bc8c[9];
struct Texts {
    int language;
    const char *LanguageName();
};
const char *Texts::LanguageName() { return D_8031bc8c[language]; }
