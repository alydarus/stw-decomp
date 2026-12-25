/* 80064cbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DrawWhole__4NodeFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* a box and how the view sees it: 0 not at all; View_ClassifyBoxes works it out */
struct Box {
    float corner[3];
    int x0c;
    float size[3];
    int view;
};
struct Batch;
/* a piece of scenery drawn straight from a display list */
struct Scenery {
    int size;
    int list;
    void Draw();
};
struct Flipbook {
    char p0[0x48];
    Batch *batch;
    void Draw();
};
/* one switch for each part of the level */
struct PartSwitches {
    u8 *on;
    u8 &operator[](int part) { return on[part]; }
};
extern "C" {
extern PartSwitches sda_m75a0;
extern char gx_80365d8c[];
void DrawList_Add(char *, int list, int size);
void DrawList_AddTransformed(Batch *, Flipbook *);
}
/* things that are always drawn */
inline void Scenery::Draw() { DrawList_Add(gx_80365d8c + 0xcc, list, size); }
inline void Flipbook::Draw() { if (batch) DrawList_AddTransformed(batch, this); }
struct SceneryList {
    u32 count;
    Scenery *item[1];
    void Draw() {
        Scenery **t = item;
        for (u32 i = 0; i < count; i++) (*t++)->Draw();
    }
};
struct FlipbookList {
    u32 count;
    Flipbook *item[1];
    void Draw() {
        Flipbook **t = item;
        for (u32 i = 0; i < count; i++) (*t++)->Draw();
    }
};
struct MasterSceneryList {
    struct Entry { int part; Scenery *item; };
    u32 count;
    Entry entry[1];
    void Draw() {
        Entry *e = entry;
        for (u32 i = 0; i < count; e++, i++) {
            if (sda_m75a0[e->part]) e->item->Draw();
        }
    }
};
struct MasterFlipbookList {
    struct Entry { int part; Flipbook *item; };
    u32 count;
    Entry entry[1];
    void Draw() {
        Entry *e = entry;
        for (u32 i = 0; i < count; e++, i++) {
            if (sda_m75a0[e->part]) e->item->Draw();
        }
    }
};
struct Node {
    Box *box;
    Node *child[4];
    SceneryList *scenery;
    FlipbookList *figures;
    MasterSceneryList *partScenery;
    MasterFlipbookList *partFigures;
    void DrawThings() {
        if (scenery) scenery->Draw();
        if (figures) figures->Draw();
        if (partScenery) partScenery->Draw();
        if (partFigures) partFigures->Draw();
    }
    void DrawWhole() {
        if (!child[0]) {
            if (scenery) scenery->Draw();
            if (figures) figures->Draw();
            if (partScenery) partScenery->Draw();
            if (partFigures) partFigures->Draw();
        } else {
            for (u32 i = 0; i < 4; i++) child[i]->DrawWhole();
        }
    }
};
/* draws a tree that lies wholly in view */
extern "C" void DrawLevel(Node *root) { root->DrawWhole(); }
