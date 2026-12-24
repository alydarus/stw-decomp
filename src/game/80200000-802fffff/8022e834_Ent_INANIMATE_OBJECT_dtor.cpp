/* Ent_INANIMATE_OBJECT_dtor @ 8022e834  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct HittableObject {    /* Entity, vtable 0x80316CF0: 29 functions (+8..+78) come before the destructor (+7c) */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void f18(); virtual void f1C(); virtual void f20(); virtual void f24();
    virtual void f28(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~HittableObject();
    char data[0x4c];
};
struct IndexArray { int x, y; void Free(); ~IndexArray() { Free(); } };
struct Obj { virtual ~Obj() {} };
struct Ent_INANIMATE_OBJECT : HittableObject { IndexArray m50; IndexArray m58; char pad[0x188 - 0x60]; Obj *m188; Ent_INANIMATE_OBJECT *next;
    virtual ~Ent_INANIMATE_OBJECT(); virtual void f10(); /* 0x8022f794 */ virtual void f18(); /* 0x8022f99c */ };
extern Ent_INANIMATE_OBJECT *sda13_head;
Ent_INANIMATE_OBJECT::~Ent_INANIMATE_OBJECT() {
    if (m188) { delete m188; m188 = 0; }
    if (sda13_head == this) sda13_head = next;
    else {
        Ent_INANIMATE_OBJECT *p = sda13_head;
        while (p->next != this) p = p->next;
        p->next = next;
    }
}
