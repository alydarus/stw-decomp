/* TextWidget_OnEnterPage @ 800f10bc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323068. */
#include "match/ctx.h"

typedef struct {
    char p0[0x114];
    int text;    /* names: 800f124c */
    int shown_number;
    f32 scrolled;
    char p120[0x4];
    int printed;
} Object_800f10bc;

void OnEnterPage__10TextWidgetFv(Object_800f10bc *p) {
    p->scrolled = 0.0f;
    p->printed = -1;
    p->text = 0;
    p->shown_number = -1;
}
