#include "paintsplash.h"

static u32 getGlobal_0274392C()
{
    PAINTSPLASH_FUNC(0x0274392C, u32);
    return gabi::cpu->r[2] + 0xFFFF8E26u;
}

VERIFY(0x0274392C, getGlobal_0274392C);
