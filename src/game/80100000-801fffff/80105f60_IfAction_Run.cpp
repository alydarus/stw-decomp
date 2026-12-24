/* IfAction_Run @ 80105f60  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct O1 { virtual int v0(); };
struct B2 { char d[0xc]; };
struct Widget;
struct MenuPage;
struct O2 : B2 { virtual void v0(); virtual void v1(Widget *, MenuPage *); };    /* action, 800f4614 */
struct P { char pad[8]; O2 *o2; int x; O1 *o1; };
void IfAction_Run(P *p, Widget *a, MenuPage *b) {
    if (p->o1 != 0) {
        if ((unsigned char)p->o1->v0() != 0) {
            if (p->o2 != 0) p->o2->v1(a, b);
        }
    } else {
        if (p->o2 != 0) p->o2->v1(a, b);
    }
}
