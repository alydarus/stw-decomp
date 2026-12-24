/* 8001043c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__11Act1f_DodgeFP9CharacterUcifUci; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x8031167c of the Act1f_Dodge destructor (80011350), id 0x1f; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x26..0x2f are the Dodge_Left / Dodge_Right / impact_dodge animations.
 * 800105d0 takes a byte side, as passed by 8013e23c through 8001f080. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act1f_Dodge : Activity { int x10; Bits8 f14; char p15[0x24 - 0x15]; int x24; float x28; Act1f_Dodge(Character *o, unsigned char side, int b, float f, unsigned char c, int d); void init(unsigned char, bool, int); virtual void d0(); };
Act1f_Dodge::Act1f_Dodge(Character *o, unsigned char side, int b, float f, unsigned char c, int d) : Activity(o, 0x1f) {
    x24 = b;
    x28 = f;
    f14.b1 = 1;
    init(side, c && d, d);
}
void use_d(Character *o, unsigned char side, int b, float f, unsigned char c, int d) { new Act1f_Dodge(o, side, b, f, c, d); }
