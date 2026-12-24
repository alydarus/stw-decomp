/* 8026c1a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_OBJECTIVE; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/ent_objective.h"
/* creates an object of 0x64 bytes (Memory_Alloc allocates, Ent_OBJECTIVE_ctor constructs) and sets it up from the
   description S; the offsets in S are relative to the base at O+0x3c. Field names are address names. */
typedef struct S
{
  char pad0[0x3c];
  int v3c;
  char pad40[4];
  int v44;
  char pad48[4];
  int v4c;
  int v50;
  char pad54[4];
  unsigned v58;
  int v5c;
  int v60;
  int a[9];
} S;
typedef struct EntityManager
{
  char pad0[0x3c];
  char *names;    /* names block of the entity file (80067368) */
} EntityManager;
typedef struct C C;
extern char D_8033e328[];
extern char D_8030daf8[];
extern char D_80361bf8[];
extern C *Memory_Alloc(int, void *, char *, int, int);
extern C *__ct__13Ent_OBJECTIVEFv(C *);
extern int EntityManager_find_text_database(EntityManager *, int);
extern char *TextManager_FindText(void *, const char *name, int database);
extern void Ent_OBJECTIVE_init(C *, int, char *text, const char *name, char *, int, u8, int, int, int, int, int, int, int, int, int, int);
static inline char *at(EntityManager *o, int x) { return o->names + x; }
static inline char *look(EntityManager *o, int x, int b) { return TextManager_FindText(D_80361bf8, at(o, x), b); }
C *EntLoad_OBJECTIVE(EntityManager *o, S **pp)
{
  C *c;
  S *s;
  u8 f;
  char *k;
  int b;
  char *p;
  s = *pp;
  c = Memory_Alloc(sizeof(Ent_OBJECTIVE), D_8033e328, &D_8030daf8[0x1c2], 0x33, 4);
  if (c) c = __ct__13Ent_OBJECTIVEFv(c);
  b = EntityManager_find_text_database(o, s->v3c);
  f = s->v50;
  k = s->v58 ? look(o, s->v58, b) : 0;
  p = at(o, s->v44);
  Ent_OBJECTIVE_init(c, s->v4c, TextManager_FindText(D_80361bf8, p, b), p, k, s->v5c, f, s->v60,
              s->a[0], s->a[1], s->a[2], s->a[3], s->a[4], s->a[5], s->a[6], s->a[7], s->a[8]);
  return c;
}
