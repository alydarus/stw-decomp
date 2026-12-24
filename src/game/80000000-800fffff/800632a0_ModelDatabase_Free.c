/* 800632a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_Free; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Fields: frees every array and block that the loader ModelDatabase_Load (80062b00) and its parts fill, on the same object 80359ce0 (callers 80125050 and the destructor 80064470). */
#include "match/ctx.h"
typedef struct Array { void *data; int count; } Array;
typedef struct ModelDatabase {
    int staticGeometry;            /* root node inside levelFile */
    void *levelFile;               /* MODELS.AAB */
    Array spriteMaterialIndices;
    char p10[8];
    Array staticModels;
    int specialModel;
    char p24[0x170 - 0x24];
    Array flipbooks;
    Array thinkers;
    Array entries;                 /* 0x54-byte objects from MODELS.MVR (8006199c) */
    int entryCount;
    Array rigidBodies;
    int rigidBodyCount;
    void *masterNameText;          /* instanced geometry (80061e04) from here on */
    Array masterNames;
    Array masterEntities;
    Array masterSettings;
    Array instances;
    int instanceCount;
    Array boxes;
} ModelDatabase;
/* 80064954 also passes the subobject at +0xcc to 8008042c. */
extern struct { char p0[0xcc]; char xcc[1]; } D_80365d8c;
extern Array sda_m75a0;    /* static geometry master settings */
extern Array sda_m7598;    /* static geometry master names */
extern Array sda_m7590;    /* static geometry master entities */
extern void MaterialDatabase_free(void *);
extern void FlipbookArray_Free(Array *);
extern void FlipbookPointerArray_Free(Array *);
extern void EntryArray_Free_model_database(Array *);
extern void RigidBodyEntryArray_Free(Array *);
extern void fn_80268d78(void *);
extern void NameArray_Free(Array *);
extern void EntityPointerArray_Free(Array *);
extern void Array_Free_skeleton(Array *);
extern void BoxArray_Free(Array *);
extern void InstancedGeometryArray_Free(Array *);
extern void StaticModelArray_Free(Array *);
extern void PtrArray_Free_active_characters(Array *);
void ModelDatabase_Free(ModelDatabase *db) {
    MaterialDatabase_free(D_80365d8c.xcc);
    FlipbookArray_Free(&db->flipbooks);
    FlipbookPointerArray_Free(&db->thinkers);
    EntryArray_Free_model_database(&db->entries);
    RigidBodyEntryArray_Free(&db->rigidBodies);
    db->entryCount = 0;
    db->rigidBodyCount = 0;
    if (db->masterNameText) {
        fn_80268d78(db->masterNameText);
        db->masterNameText = 0;
    }
    NameArray_Free(&db->masterNames);
    EntityPointerArray_Free(&db->masterEntities);
    Array_Free_skeleton(&db->masterSettings);
    BoxArray_Free(&db->boxes);
    InstancedGeometryArray_Free(&db->instances);
    db->instanceCount = 0;
    StaticModelArray_Free(&db->staticModels);
    db->specialModel = 0;
    db->staticGeometry = 0;
    Array_Free_skeleton(&sda_m75a0);
    NameArray_Free(&sda_m7598);
    EntityPointerArray_Free(&sda_m7590);
    if (db->levelFile) {
        fn_80268d78(db->levelFile);
        db->levelFile = 0;
    }
    PtrArray_Free_active_characters(&db->spriteMaterialIndices);
}
