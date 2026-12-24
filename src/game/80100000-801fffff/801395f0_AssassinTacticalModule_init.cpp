struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Own { char pad[0x100]; int type; };
struct Stats { char pad[0x79]; unsigned char c79; };
struct Host { char pad[0x310]; Stats *st; };
struct T { char pad[0x28]; Own *own; Host *h; char pad30[0x60]; float m90; Bits f94, f95; unsigned char m96; };
struct T2 { char pad[0x8c]; float m8c; };
extern "C" void init__22AssassinTacticalModuleFv(T *t) {
    t->m96 = 3;
    t->f94.b0 = 0;
    if (t->own->type == 55) {
        t->m90 = 5.0f;
    } else {
        t->m90 = 10.0f;
    }
    ((T2 *)t)->m8c = 0.0f;
    unsigned char v = t->h->st->c79;
    t->f95.b1 = (unsigned char)(v >> 7 & 1) != 0;
}
