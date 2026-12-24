/* 80124ff0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Level_LoadModels */
//CPP
#include "match/ctx.h"

struct Assets;
struct Fallers;    /* class of 80285058 */
/* not identified, named by address */
struct Object_8038d6b8;
struct Object_803a8210;
struct Object_804550c8;
extern "C" {
extern Assets D_80359ce0;
extern Object_8038d6b8 D_8038d6b8;
extern Object_804550c8 D_804550c8;
extern Fallers D_80455130;
void ModelDatabase_Load(Assets *);
void Clouds_LoadModel(Object_803a8210 *);
void AreaAttack_LoadModels(Object_8038d6b8 *);
void SwordBeam_LoadModel(Object_804550c8 *);
void Fallers_LoadModel(Fallers *);
}
/* loads the assets and hands them to the objects that show them; Level::Load (800731bc) passes 0x803a8210 */
extern "C" void Level_LoadModels(Object_803a8210 *object) {
    ModelDatabase_Load(&D_80359ce0);
    Clouds_LoadModel(object);
    AreaAttack_LoadModels(&D_8038d6b8);
    SwordBeam_LoadModel(&D_804550c8);
    Fallers_LoadModel(&D_80455130);
}
