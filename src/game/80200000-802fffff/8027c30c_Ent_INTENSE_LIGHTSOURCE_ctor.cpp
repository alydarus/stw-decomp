/* Ent_INTENSE_LIGHTSOURCE_ctor @ 8027c30c  EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: loader 80270efc calls this constructor for entity type 192; the Xbox switch at 0x136277 sends type 192 to
 * its loader 0x1410a0 and the Xbox type table names it ET_INTENSE_LIGHTSOURCE. It installs the vtable 8033f7e8. */
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_INTENSE_LIGHTSOURCE : EntityInterface {
    Ent_INTENSE_LIGHTSOURCE();
    virtual ~Ent_INTENSE_LIGHTSOURCE();
};
Ent_INTENSE_LIGHTSOURCE::Ent_INTENSE_LIGHTSOURCE() { }
