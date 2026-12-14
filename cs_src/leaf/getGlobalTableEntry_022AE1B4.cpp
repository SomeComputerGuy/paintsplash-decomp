#include "paintsplash.h"

static u32 getGlobalTableEntry_022AE1B4(u32 index)
{
    PAINTSPLASH_FUNC(0x022AE1B4, u32, index);
    return gabi::load<u32>(0x100B4D74u + (index << 2));
}

VERIFY(0x022AE1B4, getGlobalTableEntry_022AE1B4);
