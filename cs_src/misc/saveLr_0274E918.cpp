#include "paintsplash.h"

static void saveLr_0274E918()
{
    PAINTSPLASH_FUNC(0x0274E918, void);
    Cpu* c = gabi::cpu;
    gabi::store<u32>(c->r[11] - 0x04, c->r[31]);
    gabi::store<u32>(c->r[11] + 0x04, c->r[0]);
    c->r[31] = c->lr;
}

VERIFY(0x0274E918, saveLr_0274E918);
