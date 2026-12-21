/* LoadEffect__6ParserFPCcPCcPPc @ 8009cc08  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009cc08; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Builds "<directory><name>.txt" and reads that file. 80066cd0 calls it
   for each name of effect_list.txt with the level's PARTICLES directory and keeps the result, which is the r3 of
   8009cc7c passed on. 8009d79c stores the name of a new texture through the last argument. */
extern "C" char *strcpy(char *, const char *);    /* 0x802cd314 */
extern "C" char *strcat(char *, const char *);    /* 0x802cd2a4 */
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f48f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f4a62 */
static const char *earlierText[54] = {
    "GC_HW2_Release_Prefix.h",
    "data\\particles\\",
    "base_effects.txt",
    "effect_requirements.txt",
    "Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\n",
    " %n",
    "%s%n",
    "samples",
    " %d",
    "dust",
    "standardgibs",
    "hydragibs",
    "gigantesgibs",
    "infernusgibs",
    "skeletalgibs",
    "explosionrings",
    "bloodpools",
    "objhighlights",
    "magicdust",
    "deathfog",
    "pickups",
    "torches",
    "envimpacts",
    "sparks",
    "arrowtrails",
    "bloodgush",
    "explosions",
    "flashes",
    "ballistatrails",
    "burningents",
    "gassedents",
    "vaporisedents",
    "groundfires",
    "hydrabreath",
    "fireballs",
    "sejanusfireballs",
    "priestessattack",
    "priestessdefend",
    "flamethrowers",
    "ladonbreath",
    "zombierise",
    "medusabeams",
    "dirtplumes",
    "shrines",
    "sejanusshields",
    "sejanusteleport",
    "characterbreath",
    "minataursnort",
    "aresfires",
    "hydrafires",
    "ladonbits",
    "powerdust",
    "steam",
    "priestesssteam",
};
struct ParticleSystem;
struct Parser {
    ParticleSystem *LoadEffect(const char *name, const char *directory, char **newTexture);
    ParticleSystem *ReadEffect(char *path, char **newTexture);    /* 0x8009cc7c */
};
ParticleSystem *Parser::LoadEffect(const char *name, const char *directory, char **newTexture) {
    char path[0x100];
    strcpy(path, directory);
    strcat(path, name);
    strcat(path, ".txt");
    *newTexture = 0;
    return ReadEffect(path, newTexture);
}
