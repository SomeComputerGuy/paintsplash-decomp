#include "paintsplash.h"

static u32 getGlobal_0274591C()
{
    PAINTSPLASH_FUNC(0x0274591C, u32);
    return gabi::cpu->r[2] + 0xFFFF8E4Au;
}

VERIFY(0x0274591C, getGlobal_0274591C);
