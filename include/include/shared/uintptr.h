/* shared/uintptr.h - an unsigned number as wide as an address, for sources that round an address or turn a file offset into one.
 * The game's compiler has 32-bit addresses; a 64-bit build needs the wide type (unsigned long stays 32 bits on Windows). */
#ifndef SHARED_UINTPTR_H
#define SHARED_UINTPTR_H
#ifdef __MWERKS__
typedef unsigned int uintptr;
#else
#include <stdint.h>
typedef uintptr_t uintptr;
#endif
#endif
