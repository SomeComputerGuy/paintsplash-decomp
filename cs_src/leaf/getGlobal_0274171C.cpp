#include "paintsplash.h"

static u32 getGlobal_0274171C()
{
    PAINTSPLASH_FUNC(0x0274171C, u32);
    return gabi::cpu->r[2] + 0xFFFF8E02u;
}

VERIFY(0x0274171C, getGlobal_0274171C);
