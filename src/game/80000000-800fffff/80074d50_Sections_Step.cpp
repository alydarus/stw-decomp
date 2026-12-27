/* 80074d50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Sections_Step; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Sections ring-buffer state machine at D_80361984: state (+0x4c) from sibling ctor 80075334.cpp,
   current section (+0x40) returned by 80075154, readIdx (+0x44) paired with writeIdx (+0x48) in 80074d18_Sections_Queue.c. */
//CPP
#include "match/ctx.h"

struct Section {
    virtual void d0();
    virtual void vC();
    virtual bool v10();
    virtual bool v14();
    virtual void v18();
    virtual int v1c();
};
struct Sections {
    char p0[0x40];
    Section *current;
    int readIdx;
    int writeIdx;
    int state;
};
extern "C" Section *Sections_GetQueued(Sections *, int);
extern "C" void Sections_OnOpen(Sections *, int);
extern "C" void Sections_OnClose(Sections *, int);
extern "C" void Loading_Begin(void);
extern "C" void Loading_End(void);
extern "C" void System_OnSectionSwitchEnd(void *);
extern "C" void System_OnSectionSwitchStart(void *);
extern "C" void WString_TrimHandles(int);
extern "C" void WString_TrimLetters(int);
extern "C" char D_80365d8c[];
extern "C" int Sections_Step(Sections *o);
int Sections_Step(Sections *o) {
    int last = -1;
    while (o->state != last) {
        last = o->state;
        switch (last) {
        case 0:
            o->readIdx++;
            o->readIdx %= 16;
            o->current = Sections_GetQueued(o, o->readIdx % 16);
            if (!o->current) return 0;
            o->state = 1;
            break;
        case 1:
            Sections_OnOpen(o, o->current->v1c());
            Loading_Begin();
            o->current->vC();
            System_OnSectionSwitchEnd(D_80365d8c);
            Loading_End();
            o->state = 2;
            break;
        case 2:
            if (!o->current->v10()) o->state = 3;
            break;
        case 3:
            if (!o->current->v14()) o->state = 4;
            break;
        case 4:
            System_OnSectionSwitchStart(D_80365d8c);
            o->current->v18();
            WString_TrimHandles(1);
            WString_TrimLetters(0x4000);
            Sections_OnClose(o, o->current->v1c());
            o->state = 0;
            break;
        }
    }
    return 1;
}
