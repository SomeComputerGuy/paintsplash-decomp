#include "paintsplash.h"

static u32 getGlobalIndexedEntry_022C308C(u32 index)
{
    PAINTSPLASH_FUNC(0x022C308C, u32, index);
    u32 base = *gabi::at<be<u32>>(0x100B5F18u);
    return gabi::call<u32>(0x022C307C, base, index);
}

VERIFY(0x022C308C, getGlobalIndexedEntry_022C308C);
