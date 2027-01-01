/* menu_widget.h - Widget, a drawn item of a menu page, with its class table 0x803230CC, for sources that define a destructor of its kinds. Like
 * entity_chain.h: a class has to declare every function it replaces; the compiler writes the table with the source of the first one. */
#ifndef SHARED_MENU_WIDGET_H
#define SHARED_MENU_WIDGET_H

struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
extern "C" void Memory_Free(void *);
struct Widget {
    int x0[0x20];
    UNI_STRING name;
    int x84;
    struct Action *handlers[10];            /* +88 one for each button event; 80101548 clears them, 800f5c40 runs them */
    int xb0[0xf];
#ifdef WIDGET_DTOR_IN_PLACE
    virtual ~Widget() {}
    void operator delete(void *p) { Memory_Free(p); }
#else
    virtual ~Widget();                      /* +08 800f4778 */
#endif
    virtual bool IsAnimating();             /* +0c */
    virtual bool IsMoving();                /* +10 */
    virtual bool IsResizing();              /* +14 */
    virtual bool IsRotating();              /* +18 */
    virtual bool IsChangingColour();        /* +1c */
    virtual void Run();                     /* +20 */
    virtual void OnEnterPage();             /* +24 */
    virtual void OnLeavePage();             /* +28 */
    virtual void Draw();                    /* +2c */
    virtual void vm12();                    /* +30 */
    virtual void OnChanged();               /* +34 */
    virtual void HandleButton(int event);   /* +38 */
    virtual void SetHidden(u8);             /* +3c */
    virtual void SetLocked(u8);             /* +40 */
};

#endif
