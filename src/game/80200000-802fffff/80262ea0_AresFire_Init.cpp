/* 80262ea0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFire_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * index: 80262cc8 passes the array index of the effect. */
//CPP
#include "match/ctx.h"


// Starts an effect with 0x200 sprites (points and drawing: 80262f28 / 80263aa8): clears them and gives each texture 0x34 of the bank.
// Same sprite and loop as 80212b28. Array is the class of 80194014 and 8006cc64; Life() and Color() are the accessors that
// 80212bbc has for the same two fields (five and two uses there). With a plain array, or with all fields read through
// operator[], it has 33 of 34 words. Grey: the names, and that this effect has the same accessors.
typedef unsigned char u8;
struct Tex {
    int a, b;
    Tex &operator=(const Tex &o) { a = o.a; b = o.b; return *this; }
};
struct Sprite {
    Tex tex;
    char p8[0x10 - 8];
    u8 hasTex;
    char p11[0x54 - 0x11];
    int x54;
    int x58;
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
    char p[0x210];
    int index;
    char p214[0x298 - 0x214];
    Array<Sprite, 0x200> sprites;
    int &Life(unsigned int i) { return sprites.item[i].x54; }
    int &Color(unsigned int i) { return sprites.item[i].x58; }
};
extern "C" Assets D_80359ce0;
extern "C" Tex *Table_get_word(void *bank, int id);

extern "C" void AresFire_Init(Effect *o, int a)
{
    o->index = a;
    for (int i = 0; i < 0x200; i++) {
        o->Life(i) = o->Color(i) = 0;
        o->sprites[i].SetTex(*Table_get_word(D_80359ce0.textures, 0x34));
    }
}
