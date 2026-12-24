/* hashtable8.h - the open-addressing string hash table with 8-byte entries (key string, value).
 * Layout from 8011ff28 insert__2HT (size, ents, -, empty key, deleted key) and the destructors 801008bc /
 * 80100f7c (loop over size entries, then destroy +4, +0x10, +0xc). The entry accessors 80100984, 80100a5c,
 * 80101044 and 8010111c are the template copies of at(i). */
#ifndef MATCH_HASHTABLE8_H
#define MATCH_HASHTABLE8_H
typedef struct HashStr { void *buf; } HashStr;
typedef struct HashEntry8 {
    HashStr key;
    void *value;
} HashEntry8;
typedef struct HashTable8 {
    u32 size;
    HashEntry8 *ents;
    int x8;
    HashStr empty;
    HashStr deleted;
} HashTable8;
#endif
