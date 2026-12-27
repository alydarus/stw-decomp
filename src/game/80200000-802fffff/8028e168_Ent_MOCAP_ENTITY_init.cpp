/* 8028e168 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func init__16Ent_MOCAP_ENTITYFP1P; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

// variant 2: {                 char *s = x3
static const char *const pre_pool[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT"
};
struct UNI_STRING { u16 *p; UNI_STRING(const char *s); ~UNI_STRING(); u16 *c_str(); };
struct OB { int a0; int a4, a8, ac; int a10; int a14; u8 b18; OB() { a0 = 0; a10 = 0; b18 = 0; } };
struct PackedFile : OB { virtual void v0(); virtual void v1(u16 *, int); PackedFile() {} void load(u16 *s) { v1(s, 0); } virtual ~PackedFile(); void Close(); };
struct P { int x0; void *actor_ids[4]; char names[4][0x32]; char sound_name[4]; };
struct Str { char d[0x10]; };
struct T { char pad[0x20]; int x20; void *actor_ids[4]; char *paths[4]; Str sound; };
char D_803403c0[] = "entity_classes_mocap.cpp";
extern "C" {
void Sound_BuildEffectList(char *, Str *, void *);
void SoundHook_SetName_stub(Str *, char *);
void memset(void *, int, u32);
char *LevelPak_GetName(void);
int sprintf(char *, const char *, ...);
u32 strlen(const char *);
void *Memory_Alloc(int, const char *, const char *, int, int);
char *strcpy(char *, const char *);
int FileStream_Preload(char *);
}
static inline void run(char *s) { PackedFile o; o.load(UNI_STRING(s).c_str()); o.Close(); FileStream_Preload(s); }
struct Ent_MOCAP_ENTITY {
    char pad[0x20]; int x20; void *actor_ids[4]; char *paths[4]; Str sound;
    void init(P *p);
};
void Ent_MOCAP_ENTITY::init(P *p) {
    u32 i;
    x20 = p->x0;
    Sound_BuildEffectList(p->sound_name, &sound, 0);
    SoundHook_SetName_stub(&sound, p->sound_name);
    for (i = 0; i < 4; i++) {
        actor_ids[i] = p->actor_ids[i];
        if (actor_ids[i]) {
            char buf[200];
            int n;
            memset(buf, 0, 200);
            sprintf(buf, "DATA\\ENV\\%s\\CUTSCENE\\%s", LevelPak_GetName(), p->names[i]);
            n = strlen(buf);
            paths[i] = (char *)Memory_Alloc(n + 1, D_803403c0, "entity_classes_mocap.cpp", 0x49, 4);
            memset(paths[i], 0, n + 1);
            strcpy(paths[i], buf);
            {
                char *s = paths[i];
                PackedFile o;
                o.load(UNI_STRING(s).c_str());
                o.Close();
                FileStream_Preload(paths[i]);
            } 
        }
    }
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
