#ifndef DOS_H
#define DOS_H

#include <stdlib.h>
#include <stdint.h>

typedef struct REGS
{
    unsigned short ax;
    unsigned short bx;
    unsigned short cx;
    unsigned short dx;
    unsigned short si;
    unsigned short di;
    unsigned short flags;
} REGS;

#define MK_FP(seg, ofs) ((void *)(uintptr_t)(ofs))

#endif // DOS_H