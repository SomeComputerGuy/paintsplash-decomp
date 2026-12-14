#include "paintsplash.h"

static u32 getGlobal_02740F20()
{
    PAINTSPLASH_FUNC(0x02740F20, u32);
    return gabi::cpu->r[2] + 0xFFFF8DDDu;
}

VERIFY(0x02740F20, getGlobal_02740F20);
