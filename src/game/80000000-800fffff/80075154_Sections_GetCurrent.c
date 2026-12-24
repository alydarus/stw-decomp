/* Sections_GetCurrent @ 80075154  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Returns current section pointer (+0x40) of D_80361984 (sibling 80074d50_Sections_Step.cpp, callers 80070cd8_Environment_ctor.cpp, 80075524_Waypoints_Load.cpp). */
#include "match/ctx.h"
typedef struct Sections {
    char p0[0x40];
    struct Section *current;
} Sections;
struct Section *Sections_GetCurrent(Sections *arg0) {
    return arg0->current;
}
