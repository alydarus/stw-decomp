/* 801d1434 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__13Ent_VOICEOVERFP3OwnPC1S */
/* text_database, text_name, sound_name: how they are looked up here and in 801d1640; speaker_id, seconds: 801d1640; show_speaker, priority, radius: 801d1bf0; the members of the class: match/ent_classes.h. */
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
char *names;
};
struct S {
char p[0x3c];
int text_database;
char p40[4];
int text_name;
char p48[4];
int sound_name;
int speaker_id;
int show_speaker;
int unread_58;
float seconds;
int unread_60, priority;
float radius;
};
extern char D_80361bf8[];
extern "C" int EntityManager_find_text_database(Own *, int);
extern "C" char *TextManager_FindText(char *, void *, int);
extern void *sda_m6888;
struct Ent_VOICEOVER : UpdateListEntity {
    int unread_20, speaker_id; char *text; char *sound_name;
    bool show_speaker;
    int unread_34;
    int unread_38, priority;
    float seconds, radius;
    int sound, speaker;
    char p50[9];
    u8 in_range;
    Ent_VOICEOVER(Own *a, const S *s);
    virtual ~Ent_VOICEOVER();
};
Ent_VOICEOVER::Ent_VOICEOVER(Own *a, const S *s) {
    speaker = 0;
    sound = 0;
    in_range = 0;
    speaker_id = 0;
    text = 0;
    sound_name = 0;
    int t = EntityManager_find_text_database(a, s->text_database);
    speaker_id = s->speaker_id;
    text = TextManager_FindText(D_80361bf8, a->names + s->text_name, t);
    show_speaker = s->show_speaker != 0;
    sound_name = a->names + s->sound_name;
    unread_34 = s->unread_58;
    seconds = -1.0f;
    unread_38 = 0;
    priority = 0;
    radius = -1.0f;
    seconds = s->seconds;
    unread_38 = s->unread_60;
    priority = s->priority;
    radius = s->radius;
    sda_m6888 = 0;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_VOICEOVER, Shared_Ent_VOICEOVER);
