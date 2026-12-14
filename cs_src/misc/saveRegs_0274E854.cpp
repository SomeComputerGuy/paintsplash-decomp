#include "paintsplash.h"

static void saveRegs_0274E854()
{
    PAINTSPLASH_FUNC(0x0274E854, void);
    Cpu* c = gabi::cpu;
    gabi::store<u32>(c->r[11] - 0x24, c->r[23]);
    gabi::store<u32>(c->r[11] - 0x20, c->r[24]);
    gabi::store<u32>(c->r[11] - 0x1C, c->r[25]);
    gabi::store<u32>(c->r[11] - 0x18, c->r[26]);
    gabi::store<u32>(c->r[11] - 0x14, c->r[27]);
    gabi::store<u32>(c->r[11] - 0x10, c->r[28]);
    gabi::call<void>(0x0274E86C);
}

VERIFY(0x0274E854, saveRegs_0274E854);
