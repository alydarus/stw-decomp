/* StaticGeometryNode_Relocate @ 80063398  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: called by ModelDatabase_Load (80062b00) on the root of MODELS.AAB with the address of the loaded file: turns offsets into pointers and indices into pointers to static models (12 bytes, +0x18) and flipbooks (0x68 bytes, +0x170). */
#include "match/ctx.h"
typedef struct StaticModel { char p0[0xc]; } StaticModel;
typedef struct Flipbook { char p0[0x68]; } Flipbook;
typedef struct ModelDatabase {
    char p0[0x18];
    StaticModel *staticModels;    /* 80062420, "static models" */
    char p1c[0x170 - 0x1c];
    Flipbook *flipbooks;          /* 800614dc, "flipbooks" */
} ModelDatabase;
/* in the file an item is an index; afterwards it is the address of the object */
typedef struct List { u32 count; u32 item[1]; } List;
/* pairs: number of the master that switches the item (80064954), item */
typedef struct MasterList { u32 count; u32 pair[2]; } MasterList;
typedef struct Node {
    u32 box;
    struct Node *child[4];
    List *models;
    List *flipbooks;
    MasterList *masterModels;
    MasterList *masterFlipbooks;
} Node;
void StaticGeometryNode_Relocate(ModelDatabase *db, Node *node, u32 base) {
    int i;

    if (node->box) node->box += base;
    for (i = 0; i < 4; i++) {
        if (node->child[i]) {
            node->child[i] = (Node *)((u32)node->child[i] + base);
            StaticGeometryNode_Relocate(db, node->child[i], base);
        }
    }
    if (node->models) {
        u32 *item;
        u32 j;
        node->models = (List *)((u32)node->models + base);
        item = node->models->item;
        for (j = 0; j < node->models->count; j++) item[j] = (u32)&db->staticModels[item[j]];
    }
    if (node->flipbooks) {
        u32 *item;
        u32 j;
        node->flipbooks = (List *)((u32)node->flipbooks + base);
        item = node->flipbooks->item;
        for (j = 0; j < node->flipbooks->count; j++, item++) *item = (u32)&db->flipbooks[*item];
    }
    if (node->masterModels) {
        u32 *pair;
        u32 j;
        node->masterModels = (MasterList *)((u32)node->masterModels + base);
        pair = node->masterModels->pair;
        for (j = 0; j < node->masterModels->count; j++, pair += 2) pair[1] = (u32)&db->staticModels[pair[1]];
    }
    if (node->masterFlipbooks) {
        u32 *pair;
        u32 j;
        node->masterFlipbooks = (MasterList *)((u32)node->masterFlipbooks + base);
        pair = node->masterFlipbooks->pair;
        for (j = 0; j < node->masterFlipbooks->count; j++, pair += 2) pair[1] = (u32)&db->flipbooks[pair[1]];
    }
}
