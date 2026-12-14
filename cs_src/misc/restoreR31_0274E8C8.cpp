#include "paintsplash.h"

static void restoreR31_0274E8C8()
{
    PAINTSPLASH_FUNC(0x0274E8C8, void);
    Cpu* c = gabi::cpu;
    c->r[31] = gabi::load<u32>(c->r[11] - 4);
}

VERIFY(0x0274E8C8, restoreR31_0274E8C8);
