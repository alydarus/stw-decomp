/* MasterSceneryList_Draw @ 80064868 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct O31 { int x0; int x4; } O31;
typedef struct I31 { int key; O31 *obj; } I31;
typedef struct M31 { unsigned n; I31 it[1]; } M31;
typedef struct T31 { char p[0xcc]; char x[4]; } T31;
extern T31 D_80365d8c;
extern unsigned char *sda13_m75a0;
extern void DrawList_Add(void *, int, int);
void Draw__17MasterSceneryListFv(M31 *m) {
    I31 *it = m->it;
    unsigned i;
    for (i = 0; i < m->n; it++, i++) {
        if (sda13_m75a0[it->key]) {
            O31 *ob = it->obj;
            DrawList_Add(D_80365d8c.x, ob->x4, ob->x0);
        }
    }
}
