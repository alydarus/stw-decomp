/* LightList_Init @ 800dfcb8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra) */
/* SceneLighting of 800df4d4. */
/* 800dfccc and 800dfd8c both pass this+0x1118 to LightList_SetBlingColour; it ignores the receiver and sends three colour bytes to 8024eeac. */
/* Reset: visits the two sub-objects (LightList_SetBlingColour on +0x1118, Lights_Init on +0x14), then numbers the byte slots in
 * order with one running s8 counter: +0..+7 = 0..7, +9/+0xa = 8/9, +0xb..+0xd = 10..12, +0xf..+0x12 = 13..16
 * (+8 = 0). The DOL keeps the counter after the first loop and adds 1 and 2 for +9/+0xa before the two short
 * loops continue from it. No Xbox pair registered. */
typedef signed char s8;

struct O {
    s8 x0[8];
    s8 x8;
    s8 x9;
    s8 xa;
    s8 xb[3];
    s8 xe;
    s8 xf[4];
    char x13;
    char lights[0x1118 - 0x14];
    char bling_colour[0x112c - 0x1118];
};

extern "C" void LightList_SetBlingColour(void *p);
extern "C" void Lights_Init(char *p);

extern "C" void LightList_Init(O *o)
{
    LightList_SetBlingColour(o->bling_colour);
    Lights_Init(o->lights);
    o->x8 = 0;
    s8 n;
    for (n = 0; n < 8; n++)
        o->x0[n] = n;
    o->x9 = n;
    o->xa = n + 1;
    n += 2;
    for (s8 i = 0; i < 3; i++)
        o->xb[i] = n++;
    for (s8 i = 0; i < 4; i++)
        o->xf[i] = n++;
}
