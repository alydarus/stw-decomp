/* 801d1434 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__13Ent_VOICEOVERFP3OwnPC1S */
//CPP
#include "match/ctx.h"



typedef unsigned char u8;
struct EntityBase {
virtual void v00();
EntityBase() {} };
struct EntityInterface : EntityBase {
short a, b;
int c, d;
short e;
unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1;
EntityInterface() {
a = 0;
b = 0;
c = 0;
d = 0;
e = 0;
f0 = 1;
f1 = 1;
} virtual ~EntityInterface();
};
struct UpdateListEntity : EntityInterface {
int m14, m18;
u8 m1c;
UpdateListEntity() {
m1c = 0;
m18 = 0;
m14 = 0;
} virtual ~UpdateListEntity();
};
struct Own {
char p[0x3c];
char *x3c;
};
struct S {
char p[0x3c];
int x3c;
int x40;
int x44;
int x48;
int x4c;
int x50;
int x54;
int x58;
float x5c;
int x60, x64;
float x68;
};
extern char D_80361bf8[];
extern "C" int EntityManager_find_text_database(Own *, int);
extern "C" char *TextManager_FindText(char *, void *, int);
extern void *sda_m6888;
struct Ent_VOICEOVER : UpdateListEntity {
    int o20, o24; char *o28; char *o2c;
    bool o30;
    int o34;
    int o38, o3c;
    float o40, o44;
    int o48, o4c;
    char p50[9];
    u8 o59;
    Ent_VOICEOVER(Own *a, const S *s);
    virtual ~Ent_VOICEOVER();
};
Ent_VOICEOVER::Ent_VOICEOVER(Own *a, const S *s) {
    o4c = 0;
    o48 = 0;
    o59 = 0;
    o24 = 0;
    o28 = 0;
    o2c = 0;
    int t = EntityManager_find_text_database(a, s->x3c);
    o24 = s->x50;
    o28 = TextManager_FindText(D_80361bf8, a->x3c + s->x44, t);
    o30 = s->x54 != 0;
    o2c = a->x3c + s->x4c;
    o34 = s->x58;
    o40 = -1.0f;
    o38 = 0;
    o3c = 0;
    o44 = -1.0f;
    o40 = s->x5c;
    o38 = s->x60;
    o3c = s->x64;
    o44 = s->x68;
    sda_m6888 = 0;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_VOICEOVER, Shared_Ent_VOICEOVER);
