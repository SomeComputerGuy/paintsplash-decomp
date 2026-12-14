#include "paintsplash.h"

static void saveRegs_0274E8F0()
{
    PAINTSPLASH_FUNC(0x0274E8F0, void);
    Cpu* c = gabi::cpu;
    gabi::store<u32>(c->r[11] - 0x2C, c->r[21]);
    gabi::store<u32>(c->r[11] - 0x28, c->r[22]);
    gabi::store<u32>(c->r[11] - 0x24, c->r[23]);
    gabi::call<void>(0x0274E8FC);
}

VERIFY(0x0274E8F0, saveRegs_0274E8F0);
