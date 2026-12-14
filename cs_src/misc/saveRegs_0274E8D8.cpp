#include "paintsplash.h"

static void saveRegs_0274E8D8()
{
    PAINTSPLASH_FUNC(0x0274E8D8, void);
    Cpu* c = gabi::cpu;
    gabi::store<u32>(c->r[11] - 0x44, c->r[15]);
    gabi::store<u32>(c->r[11] - 0x40, c->r[16]);
    gabi::store<u32>(c->r[11] - 0x3C, c->r[17]);
    gabi::call<void>(0x0274E8E4);
}

VERIFY(0x0274E8D8, saveRegs_0274E8D8);
