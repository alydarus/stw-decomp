/* 8005d27c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_FindNeighbours; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   neighbours, neighbour_dist2, neighbour_count: 8005d27c fills them, nearest first.
   nodes: 8005d0b8 fills dead, flags233_bit80 and flags233_bit20 from flags233 (character_generated.h).
   8005d0b8 copies masks 0x40 (dead), 0x80 and 0x20 from Character.flags233 into node bytes +0x10..12. */
#include "match/ctx.h"
typedef struct Node
{
  float x;
  float y;
  float z;
  char pc[4];
  u8 dead;
  u8 flags233_bit80;
  u8 flags233_bit20;
  char p13;
  u8 neighbours[15];
  u8 neighbour_count;
  float dist[15];
} Node;
typedef struct Character
{
  char p0[0x570];
  void **neighbours;
  char p574[4];
  float *neighbour_dist2;
  char p57c[4];
  int neighbour_count;
} Character;
typedef struct ActiveCharacters
{
  Character **sorted;
  char p4[0xc];
  u32 count;
  char p14[0x4cc - 0x14];
  Node *nodes;
} ActiveCharacters;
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
    for (a = gap; a <= (n->neighbour_count - 1); a++)
    {
      tb = n->neighbours[a];
      td = n->dist[a];
      for (b = a - gap; (b >= 0) && (td < n->dist[b]); b -= gap)
      {
        n->neighbours[b + gap] = n->neighbours[b];
        n->dist[b + gap] = n->dist[b];
      }

      n->neighbours[b + gap] = tb;
      n->dist[b + gap] = td;
    }

  }

}

static inline void **links(Character *o) { return o->neighbours; }
static inline float *dists(Character *o) { return o->neighbour_dist2; }
static inline Node *node(ActiveCharacters *m, u16 i) { return &m->nodes[i]; }
void ActiveCharacters_FindNeighbours(ActiveCharacters *m)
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
        if (n->dead || n->flags233_bit80 || n->flags233_bit20) continue;
        c = n->neighbour_count;
        for (j = i + 1; j < m->count && c < 15; j++) {
            if (m->nodes[j].dead || m->nodes[j].flags233_bit80 || m->nodes[j].flags233_bit20) continue;
            dx = m->nodes[j].x - n->x;
            if (dx > 5.0f) break;
            dz = m->nodes[j].z - n->z;
            dz *= dz;
            if (dz > 25.0f) continue;
            d = dx * dx + dz;
            if (d > 25.0f) continue;
            {
            Node *p = &m->nodes[i];
            p->dist[p->neighbour_count] = d;
            p->neighbours[p->neighbour_count++] = j;
            }
            o = &m->nodes[j];
            if (o->neighbour_count < 15) {
                o->dist[o->neighbour_count] = d;
                o->neighbours[o->neighbour_count++] = i;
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
        if (node(m, i)->dead || node(m, i)->flags233_bit80 || node(m, i)->flags233_bit20) continue;
        m->sorted[i]->neighbour_count = node(m, i)->neighbour_count;
        pa = links(m->sorted[i]);
        pd = dists(m->sorted[i]);
        for (k = 0; k < node(m, i)->neighbour_count; k++) {
            pa[k] = m->sorted[node(m, i)->neighbours[k]];
            pd[k] = node(m, i)->dist[k];
        }
    }
}
