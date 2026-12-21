/* FUN_8028509c @ 8028509c  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: member of Fallers (object at 0x80455130); +0x4 is Actor *owner matching siblings
   80285058_FUN_80285058.cpp (Reset__7FallersFv) and 80285204_FUN_80285204.cpp (Update__7FallersFv). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Actor Actor;
typedef struct Fallers {
    u8 active;
    Actor *owner;
} Fallers;

void fn_8028509c(Fallers *self, Actor *owner) {
    self->owner = owner;
}
