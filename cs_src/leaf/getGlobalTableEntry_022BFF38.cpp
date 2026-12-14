#include "paintsplash.h"

static u32 getGlobalTableEntry_022BFF38(u32 index)
{
    PAINTSPLASH_FUNC(0x022BFF38, u32, index);
    return gabi::load<u32>(0x100B4ED0u + (index << 2));
}

VERIFY(0x022BFF38, getGlobalTableEntry_022BFF38);
