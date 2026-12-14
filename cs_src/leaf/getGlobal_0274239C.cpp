#include "paintsplash.h"

static u32 getGlobal_0274239C()
{
    PAINTSPLASH_FUNC(0x0274239C, u32);
    return gabi::cpu->r[2] + 0xFFFF8E11u;
}

VERIFY(0x0274239C, getGlobal_0274239C);
