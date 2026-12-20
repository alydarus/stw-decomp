/* 8005d27c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005d27c */
#include "match/ctx.h"
typedef struct Node
{
  float x;
  float y;
  float z;
  char pc[4];
  u8 f10;
  u8 f11;
  u8 f12;
  char p13;
  u8 nb[15];
  u8 cnt;
  float dist[15];
} Node;
typedef struct Obj
{
  char p0[0x570];
  void **x570;
  char p574[4];
  float *x578;
  char p57c[4];
  int x580;
} Obj;
typedef struct Mgr
{
  Obj **objs;
  char p4[0xc];
  u32 count;
  char p14[0x4cc - 0x14];
  Node *nodes;
} Mgr;
extern int D_802df748[3];
inline static void sortNode(Node *n)
{
  int g;
  int a;
  int b;
  int gap;
  u8 tb;
  float td;
  for (g = 0; g < 3; g++)
  {
    gap = D_802df748[g];
    for (a = gap; a <= (n->cnt - 1); a++)
    {
      tb = n->nb[a];
      td = n->dist[a];
      for (b = a - gap; (b >= 0) && (td < n->dist[b]); b -= gap)
      {
        n->nb[b + gap] = n->nb[b];
        n->dist[b + gap] = n->dist[b];
      }

      n->nb[b + gap] = tb;
      n->dist[b + gap] = td;
    }

  }

}

static inline void **links(Obj *o) { return o->x570; }
static inline float *dists(Obj *o) { return o->x578; }
static inline Node *node(Mgr *m, u16 i) { return &m->nodes[i]; }
void fn_8005d27c(Mgr *m)
{
    Node *n;
    Node *o;
    u8 i;
    u8 j;
    int c;
    float dx;
    float dz;
    float d;
    for (i = 0; i < m->count - 1; i++) {
        n = &m->nodes[i];
        if (n->f10 || n->f11 || n->f12) continue;
        c = n->cnt;
        for (j = i + 1; j < m->count && c < 15; j++) {
            if (m->nodes[j].f10 || m->nodes[j].f11 || m->nodes[j].f12) continue;
            dx = m->nodes[j].x - n->x;
            if (dx > 5.0f) break;
            dz = m->nodes[j].z - n->z;
            dz *= dz;
            if (dz > 25.0f) continue;
            d = dx * dx + dz;
            if (d > 25.0f) continue;
            {
            Node *p = &m->nodes[i];
            p->dist[p->cnt] = d;
            p->nb[p->cnt++] = j;
            }
            o = &m->nodes[j];
            if (o->cnt < 15) {
                o->dist[o->cnt] = d;
                o->nb[o->cnt++] = i;
            }
            c++;
        }
        sortNode(&m->nodes[i]);
    }
    sortNode(&m->nodes[m->count - 1]);
    for (i = 0; i < m->count; i++) {
        void **pa;
        float *pd;
        u8 k;
        if (node(m, i)->f10 || node(m, i)->f11 || node(m, i)->f12) continue;
        m->objs[i]->x580 = node(m, i)->cnt;
        pa = links(m->objs[i]);
        pd = dists(m->objs[i]);
        for (k = 0; k < node(m, i)->cnt; k++) {
            pa[k] = m->objs[node(m, i)->nb[k]];
            pd[k] = node(m, i)->dist[k];
        }
    }
}
