#include "paintsplash.h"

static u32 getGlobal_0273F7B0()
{
    PAINTSPLASH_FUNC(0x0273F7B0, u32);
    return gabi::cpu->r[2] + 0xFFFF8D8Eu;
}

VERIFY(0x0273F7B0, getGlobal_0273F7B0);
