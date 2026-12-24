/* 80212b28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldFire_Init; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80212870 passes the array index as the second argument. 80213198 returns
 * the word at +0xa8 and 802129ac passes it to 8021320c to select the same array entry.
 */
#include "match/ctx.h"

// Starts an effect with 160 sprites: clears their life and gives each texture 0x35 of the bank.
// Effect, Array, Sprite and Life() are those of 80212bbc (same effect, Life() is used five times there).
// Array is the class of 80194014 and 8006cc64. With a plain array, or with Life() going through operator[], it has 36 of 37 words.
typedef unsigned char u8;
typedef float f32;
struct Col { u8 r, g, b, a; };
struct Tex {
    int a, b;
    Tex &operator=(const Tex &o) { a = o.a; b = o.b; return *this; }
};
struct Sprite {
    Tex tex;
    char p8[0x10 - 8];
    u8 hasTex;
    char p11[0x54 - 0x11];
    f32 life;
    Col col;
    void SetTex(const Tex &t) { tex = t; hasTex = 1; }
};
struct Assets { char p[0x18]; char textures[4]; };
template <class T, int N> struct Array {
    T item[N];
    T &operator[](unsigned int i) {
        T *first = item;
        return first[i];
    }
};
struct Effect {
    char p[0xa8];
    int index;
    char pac[0xd8 - 0xac];
    Array<Sprite, 160> sprites;
    f32 &Life(unsigned int i) { return sprites.item[i].life; }
};
extern "C" Assets D_80359ce0;
extern "C" Tex *Table_get_word(void *bank, int id);

extern "C" void WorldFire_Init(Effect *effect, int index)
{
    effect->index = index;
    for (int i = 0; i < 160; i++) {
        effect->Life(i) = 0.0f;
        effect->sprites[i].SetTex(*Table_get_word(D_80359ce0.textures, 0x35));
    }
}
