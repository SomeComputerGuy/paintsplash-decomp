#include "paintsplash.h"

static u32 getGlobal_02743ACC()
{
    PAINTSPLASH_FUNC(0x02743ACC, u32);
    return gabi::cpu->r[2] + 0xFFFF8E35u;
}

VERIFY(0x02743ACC, getGlobal_02743ACC);
