#include "paintsplash.h"

static u32 getPtr100B4EF8_022C8468()
{
    PAINTSPLASH_FUNC(0x022C8468, u32);
    return 0x100B4EF8u;
}

VERIFY(0x022C8468, getPtr100B4EF8_022C8468);
