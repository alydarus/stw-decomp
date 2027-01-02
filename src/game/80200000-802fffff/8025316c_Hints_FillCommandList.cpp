/* 8025316c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hints_FillCommandList; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/text_ids.h"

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
/* Fills the list of moves and their buttons. level is the number of the level (802550a4): the power moves come into the list from level 3 on, and
   in level 50 without the two of the bow. */
enum { LEVEL_50 = 50, FIRST_LEVEL_WITH_POWER = 3 };
extern "C" void Hints_FillCommandList(Hints *list, u32 level) {
    list->AddText(CENTERED_ATTACK_BUTTON_GC);
    list->AddText(SWEEPING_ATTACK_BUTTON_GC);
    list->AddText(USE_BUTTON_GC);
    list->AddText(JUMP_BUTTON_GC);
    list->AddText(SHIELD_BUTTON_GC);
    list->AddText(CENTERED_SHIELD_BUTTON_GC);
    list->AddText(SWEEPING_SHIELD_BUTTON_GC);
    list->AddText(ROLL_BUTTON_GC);
    list->AddText(STAB_BUTTON_GC);
    list->AddText(JUMP_ATTACK_BUTTON_GC);
    list->AddText(BOW_BUTTON_GC);
    list->AddText(SHOT_GUN_BUTTON_GC);
    list->AddText(CHARGED_ATTACK_BUTTON_GC);
    list->AddText(CHARGED_SWEEP_BUTTON_GC);
    list->AddText(CHARGED_BOW_BUTTON_GC);
    list->AddText(CHARGED_SHOTGUN_BUTTON_GC);
    if (level == LEVEL_50) {
        list->AddText(POWER_STAB_BUTTON_GC);
        list->AddText(POWER_SWIPE_BUTTON_GC);
    } else if (level >= FIRST_LEVEL_WITH_POWER) {
        list->AddText(POWER_STAB_BUTTON_GC);
        list->AddText(POWER_SWIPE_BUTTON_GC);
        list->AddText(POWER_BOW_BUTTON_GC);
        list->AddText(POWER_SHOTGUN_BUTTON_GC);
    }
}
