/* menu_item.h - MenuItem, one line of a menu of the game (class table 0x8031c3d0), for C++. Its kinds are MenuGap, MenuScrollBox, MenuChoice, MenuSlider,
 * MenuCaption, MenuButton and MenuTextPair; the pause menu (800d6060), the mission screen (800dad70) and the list of hints (802530a8) use them. Like
 * eye_control.h: a kind declares every function it replaces; the compiler writes its table with the source of the first of them.
 * Draw and Hide are 0 in the table of MenuItem. The destructors are not in the tables. */
#ifndef SHARED_MENU_ITEM_H
#define SHARED_MENU_ITEM_H
struct V3;
struct MenuItem {
    MenuItem() {}
    ~MenuItem() {}
    virtual void Draw(V3 *pos) = 0;    /* +08 */
    virtual void Hide() = 0;           /* +0c */
    virtual void Left();               /* +10 800d8878 */
    virtual void Right();              /* +14 800d8874 */
    virtual int CanLeaveUp();          /* +18 800d8884 whether Up leads to the line above */
    virtual int CanLeaveDown();        /* +1c 800d887c */
    virtual void Select();             /* +20 800d8870 */
    virtual int IsSelectable();        /* +24 800d8864 */
    virtual unsigned int GetWidth();            /* +28 800d8818 */
    virtual unsigned int GetHeight();           /* +2c 800d882c */
    virtual unsigned int GetMarkerOffset();     /* +30 800d8834 */
    virtual void Cancel();             /* +34 800d886c */
};
#endif
