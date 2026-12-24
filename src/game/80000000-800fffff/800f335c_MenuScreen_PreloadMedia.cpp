/* 800f335c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_PreloadMedia; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Script::Script calls here at 80107464. PLAY, SPEAK and STREAM select +0x520, +0x534 and +0x548 (8010e028/e0ac/e130). 8018383c takes a name and Effect **.
   PLAY_MPEG and STOP_MPEG use +0x55c. Only STOP_MPEG sets +0x92 (8010e388). MovieAction layout also appears at 800f32c4. */
struct Effect;
/* The four iterator types use the original pool numbers from the traversal below.
   Entries 1-3 share the sound layout. Entry 4 is the movie layout from 800f32c4. */
template <int N> struct Entry {
    char p0[0x10];
    char name[0x80];
    Effect *effects;
};
template <> struct Entry<4> {
    char p0[0x10];
    char name[0x80];
    unsigned char stay, wait, stop;
};

struct LevelEntry1Iterator {
    char p[0x14];
    LevelEntry1Iterator(const LevelEntry1Iterator &);
    Entry<1> *operator*();
    void operator++();
    bool operator!=(const LevelEntry1Iterator &);
};
struct LevelEntry1List {
    char p[0x14];
    LevelEntry1Iterator begin();
    LevelEntry1Iterator end();
};
struct LevelEntry2Iterator {
    char p[0x14];
    LevelEntry2Iterator(const LevelEntry2Iterator &);
    Entry<2> *operator*();
    void operator++();
    bool operator!=(const LevelEntry2Iterator &);
};
struct LevelEntry2List {
    char p[0x14];
    LevelEntry2Iterator begin();
    LevelEntry2Iterator end();
};
struct LevelEntry3Iterator {
    char p[0x14];
    LevelEntry3Iterator(const LevelEntry3Iterator &);
    Entry<3> *operator*();
    void operator++();
    bool operator!=(const LevelEntry3Iterator &);
};
struct LevelEntry3List {
    char p[0x14];
    LevelEntry3Iterator begin();
    LevelEntry3Iterator end();
};
struct LevelEntry4Iterator {
    char p[0x14];
    LevelEntry4Iterator(const LevelEntry4Iterator &);
    Entry<4> *operator*();
    void operator++();
    bool operator!=(const LevelEntry4Iterator &);
};
struct LevelEntry4List {
    char p[0x14];
    LevelEntry4Iterator begin();
    LevelEntry4Iterator end();
};

struct MenuScreen {
    char p0[0x520];
    LevelEntry3List play;
    LevelEntry2List speak;
    LevelEntry1List stream;
    LevelEntry4List movies;
};
struct Script {
    char p0[8];
    MenuScreen *screen;
};

extern "C" void Sound_BuildEffectList(char *, Effect **, unsigned int *);
extern "C" int FileStream_Preload(char *);
extern "C" void SoundSystem_FreeScriptLists();

extern "C" int MenuScreen_PreloadMedia(Script *script) {
    for (LevelEntry1Iterator it = script->screen->stream.begin(); it != script->screen->stream.end(); ++it) {
        Entry<1> *action = *it;
        Sound_BuildEffectList(action->name, &action->effects, 0);
    }
    for (LevelEntry2Iterator it = script->screen->speak.begin(); it != script->screen->speak.end(); ++it) {
        Entry<2> *action = *it;
        Sound_BuildEffectList(action->name, &action->effects, 0);
    }
    for (LevelEntry3Iterator it = script->screen->play.begin(); it != script->screen->play.end(); ++it) {
        Entry<3> *action = *it;
        Sound_BuildEffectList(action->name, &action->effects, 0);
    }
    for (LevelEntry4Iterator it = script->screen->movies.begin(); it != script->screen->movies.end(); ++it) {
        if (!(*it)->stop) {
            FileStream_Preload((*it)->name);
        }
    }
    SoundSystem_FreeScriptLists();
    return 1;
}
