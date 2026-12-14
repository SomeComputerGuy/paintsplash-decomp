#include "paintsplash.h"

static u32 call022124B0WithGlobal_022C7618()
{
    PAINTSPLASH_FUNC(0x022C7618, u32);
    return gabi::call<u32>(0x022124B0, gabi::load<u32>(0x100B5F54), 0u);
}

VERIFY(0x022C7618, call022124B0WithGlobal_022C7618);
