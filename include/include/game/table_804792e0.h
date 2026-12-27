/* Small-data object r13-0x64a0 (0x804792e0): a pointer to the six-entry table 0x8033ac10 and its count. DestructableTypes_ctor stores the
   two fields (the third argument is ignored), DestructableTypes_Clear clears them; the static initialiser 8022b71c in master defines the
   object and 8022aa94 reads the first word. Names are addresses; no field or type name is guessed.
   AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra. */
#ifndef TABLE_804792E0_H
#define TABLE_804792E0_H

struct E_8033ac10;

struct DestructableTypes {
    E_8033ac10 *x0;
    int x4;

    DestructableTypes(E_8033ac10 *entries, int count);
    ~DestructableTypes();
};

extern "C" void DestructableTypes_ctor(DestructableTypes *o, E_8033ac10 *p, int n, int x8);

extern "C" void DestructableTypes_Clear(DestructableTypes *);

inline DestructableTypes::DestructableTypes(E_8033ac10 *entries, int count) {
    DestructableTypes_ctor(this, entries, count, 0);
}

inline DestructableTypes::~DestructableTypes() {
    DestructableTypes_Clear(this);
}

extern DestructableTypes sda_m64a0;
#endif
