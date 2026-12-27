/* 8025316c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hints_FillCommandList */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
inline void *operator new(unsigned long, void *place) { return place; }
class TextTable;
extern "C" {
extern TextTable D_80361bf8;
const char *TextManager_GetText(TextTable *, int id, int);    /* the text with this number */
}
/* one entry of a list on the screen; as include/shared/menu_item.h (class table 0x8031c3d0), with the place
   in the base, as the copies of the entries show */
struct V3;
class MenuItem {
public:
    MenuItem();
    ~MenuItem() {}
    virtual void Draw(V3 *pos) = 0;
    virtual void Hide() = 0;
    virtual void Left();
    virtual void Right();
    virtual int CanLeaveUp();
    virtual int CanLeaveDown();
    virtual void Select();
    virtual int IsSelectable();
    virtual unsigned int GetWidth();
    virtual unsigned int GetHeight();
    virtual unsigned int GetMarkerOffset();
    virtual void Cancel();
protected:
    float x, y, z, w;
};
/* an entry that is a line of text (constructor 0x800d2008, table 0x8031c328) */
class MenuCaption : public MenuItem {
public:
    MenuCaption(const char *text, float height);
    ~MenuCaption() {}
    virtual void Draw(V3 *pos);                   /* 800d2064 */
    virtual void Hide();                          /* 800d2134 */
    virtual unsigned int GetHeight();             /* 800d88b4 */
private:
    float height;
    const char *text;
    int x1c;
};
/* a list with room for a fixed number; Add copies the entry into the next place */
template <class T, int Size> class FixedList {
public:
    void Add(const T &item) { new (&items[count++]) T(item); }
private:
    char storage[Size * sizeof(T)];
    T *items;
    u32 count;
};
struct Hints {
    char p0[0xf8];
    FixedList<MenuCaption, 50> lines;
    void AddText(int id) { lines.Add(MenuCaption(TextManager_GetText(&D_80361bf8, id, 0), 20.0f)); }
};
extern "C" void Hints_FillCommandList(Hints *list, u32 n) {
    list->AddText(0x106);
    list->AddText(0x107);
    list->AddText(0x112);
    list->AddText(0x10e);
    list->AddText(0x108);
    list->AddText(0x109);
    list->AddText(0x10a);
    list->AddText(0x119);
    list->AddText(0x10d);
    list->AddText(0x10f);
    list->AddText(0x113);
    list->AddText(0x114);
    list->AddText(0x110);
    list->AddText(0x111);
    list->AddText(0x117);
    list->AddText(0x118);
    if (n == 50) {
        list->AddText(0x10b);
        list->AddText(0x10c);
    } else if (n >= 3) {
        list->AddText(0x10b);
        list->AddText(0x10c);
        list->AddText(0x115);
        list->AddText(0x116);
    }
}
