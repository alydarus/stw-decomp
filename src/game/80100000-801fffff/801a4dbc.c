/* 801a4dbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a4dbc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The object is set up by 0x801a4b94 (emitters, boxes, order) and 0x801a4938 (the pool at +0x1c: sprite pages, used bits, sprites).
   +0x40: the started states that 0x801a54cc keeps (0x801a802c: positions and slots of the live particles). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x2c]; char *position; void *slot; } E;
typedef struct { int x0; u16 slot; u16 index; } PageRef;
typedef struct { int n; E *e; } G;
typedef struct {
  char p0[0x10];
  void *emitter;
  char *box;
  void *order;
  char p1c[0x28 - 0x1c];
  int pages;
  PageRef *page;
  void *used_bits;
  void *sprite;
  char p38[0x40 - 0x38];
  int mid_flow_count;
  G *mid_flow;
} O;
extern char D_8038b774[];
void fn_802c2f6c(void *, void *);
void fn_80268d78(void *);
void fn_800a9508(void *, int);
void fn_801a5be0(void);
void fn_80074914(void);
void fn_801a7cf4(void);
void fn_801a7cb8(void);
static inline void del(void *p) { if (p) fn_80268d78((char *)p - 0x10); }
inline static void body(O *o, int z)
{
  E *e;
  int j;
  int i;
  if (o->emitter)
  {
    fn_802c2f6c(o->emitter, fn_801a5be0);
    o->emitter = 0;
  }
  if (o->box)
  {
    del(o->box);
    o->box = 0;
  }
  if (o->order)
  {
    fn_80268d78(o->order);
    o->order = 0;
  }
  for (i = z; i < o->pages; i++)
    fn_800a9508(D_8038b774, o->page[i].slot);
  if (o->page)
  {
    fn_802c2f6c(o->page, fn_80074914);
    o->page = 0;
  }
  if (o->used_bits)
  {
    fn_80268d78(o->used_bits);
    o->used_bits = 0;
  }
  if (o->sprite)
  {
    fn_802c2f6c(o->sprite, fn_80074914);
    o->sprite = 0;
  }
  for (i = 0; i < o->mid_flow_count; i++)
  {
    for (j = 0; j < o->mid_flow[i].n; j++)
    {
      e = &o->mid_flow[i].e[j];
      del(e->position);
      fn_802c2f6c(e->slot, fn_801a7cf4);
    }
    o->mid_flow[i].n = 0;
    del(o->mid_flow[i].e);
    o->mid_flow[i].e = 0;
  }
  fn_802c2f6c(o->mid_flow, fn_801a7cb8);
  o->mid_flow = 0;
  o->mid_flow_count = 0;
}

void fn_801a4dbc(O *o)
{
  body(o, 0);
}
