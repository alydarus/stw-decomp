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
struct Scenery { int size; int list; };
struct Figure { char p0[0x48]; Batch *batch; };
/* one switch for each part of the level */
struct PartSwitches {
    u8 *on;
    u8 &operator[](int part) { return on[part]; }
};
extern "C" {
extern PartSwitches sda_m75a0;
extern char gx_80365d8c[];
void DrawList_Add(char *, int list, int size);
void DrawList_AddTransformed(Batch *, Figure *);
}
inline void Draw(Scenery *s) { DrawList_Add(gx_80365d8c + 0xcc, s->list, s->size); }
inline void Draw(Figure *f) { if (f->batch) DrawList_AddTransformed(f->batch, f); }
/* things that are always drawn */
template <class T> struct DrawList {
    u32 count;
    T *item[1];
    void DrawAll() {
        T **t = item;
        for (u32 i = 0; i < count; i++) Draw(*t++);
    }
};
/* things that belong to a part of the level and are drawn only while it is visible */
template <class T> struct PartList {
    struct Entry { int part; T *item; };
    u32 count;
    Entry entry[1];
    void DrawVisible() {
        Entry *e = entry;
        for (u32 i = 0; i < count; e++, i++) {
            if (sda_m75a0[e->part]) Draw(e->item);
        }
    }
};
/* the level is split in four again and again; only the last nodes hold things to draw */
struct Node {
    Box *box;
    Node *child[4];
    DrawList<Scenery> *scenery;
    DrawList<Figure> *figures;
    PartList<Scenery> *partScenery;
    PartList<Figure> *partFigures;
    void DrawThings() {
        if (scenery) scenery->DrawAll();
        if (figures) figures->DrawAll();
        if (partScenery) partScenery->DrawVisible();
        if (partFigures) partFigures->DrawVisible();
    }
    void DrawWhole() {
        if (!child[0]) {
            if (scenery) scenery->DrawAll();
            if (figures) figures->DrawAll();
            if (partScenery) partScenery->DrawVisible();
            if (partFigures) partFigures->DrawVisible();
        } else {
            for (u32 i = 0; i < 4; i++) child[i]->DrawWhole();
        }
    }
};
/* draws a tree that lies wholly in view */
extern "C" void DrawLevel(Node *root) { root->DrawWhole(); }
