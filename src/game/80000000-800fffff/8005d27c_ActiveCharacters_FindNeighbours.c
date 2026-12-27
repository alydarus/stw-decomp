/* 8005d27c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_FindNeighbours; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   neighbours, neighbour_dist2, neighbour_count: 8005d27c fills them, nearest first.
   nodes: 8005d0b8 fills dead, flags233_bit80 and flags233_bit20 from flags233 (character_generated.h).
   8005d0b8 copies masks 0x40 (dead), 0x80 and 0x20 from Character.flags233 into node bytes +0x10..12. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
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
  CharacterIndex neighbours[MAX_NEIGHBOURS];
  u8 neighbour_count;
  float dist[MAX_NEIGHBOURS];
} Node;
typedef struct ActiveCharacters
{
  Character **sorted;
  char p4[0xc];
  u32 count;
  char p14[POOL_AT(0x4cc) - 0x14];
  Node *nodes;
} ActiveCharacters;
const int D_802df748[3] = { 13, 4, 1 };
inline static void sortNode(Node *n)
{
  int g;
  int a;
  int b;
  int gap;
  CharacterIndex tb;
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

static inline void **links(Character *o) { return ((void **)o->nearby.items); }
static inline float *dists(Character *o) { return o->nearby_dist2.items; }
static inline Node *node(ActiveCharacters *m, u16 i) { return &m->nodes[i]; }
/* ORIGINAL FAULT: the indices are u8: with 256 or more active characters the loops never end. */
void ActiveCharacters_FindNeighbours(ActiveCharacters *m)
{
    Node *n;
    Node *o;
    CharacterIndex i;
    CharacterIndex j;
    int c;
    float dx;
    float dz;
    float d;
    for (i = 0; i < m->count - 1; i++) {
        n = &m->nodes[i];
        if (n->dead || n->flags233_bit80 || n->flags233_bit20) continue;
        c = n->neighbour_count;
        for (j = i + 1; j < m->count && c < MAX_NEIGHBOURS; j++) {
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
            if (o->neighbour_count < MAX_NEIGHBOURS) {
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
        m->sorted[i]->nearby_count = node(m, i)->neighbour_count;
        pa = links(m->sorted[i]);
        pd = dists(m->sorted[i]);
        for (k = 0; k < node(m, i)->neighbour_count; k++) {
            pa[k] = m->sorted[node(m, i)->neighbours[k]];
            pd[k] = node(m, i)->dist[k];
        }
    }
}
