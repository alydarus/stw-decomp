/* 800d9fe0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBodies_Create */
/* List of the rigid bodies (8038d280): finds a loaded file by name and adds a body made from it. */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { char p[0xa4]; } A;
typedef struct { char p[8]; } B;
typedef struct { char p[0x64]; } C;
typedef struct { A *bodies; char p4[4]; char **names; char pc[4]; B *skeletons; char p14[4]; C *clips; char p1c[4]; int body_count; unsigned file_count; } O;
extern int stricmp(const char *, const char *);
extern void RigidBody_Init(A *, int, const char *, B *, C *, int, void *, void *, void *);
static inline int body(O *o, int a, const char *name, int c, void *d, void *e, void *f, unsigned z) {
    C *cc;
    B *b;
    unsigned i;
    for (i = z; i < o->file_count; i++) {
        if (stricmp(name, o->names[i]) == 0) {
            b = &o->skeletons[i];
            cc = &o->clips[i];
            break;
        }
    }
    RigidBody_Init(&o->bodies[o->body_count], a, name, b, cc, c, d, e, f);
    o->body_count++;
    return o->body_count - 1;
}
int RigidBodies_Create(O *o, int a, const char *name, int c, void *d, void *e, void *f) {
    return body(o, a, name, c, d, e, f, 0);
}
