#include "paintsplash.h"

static u32 tailWithGlobal_021EE8A8(u32 self)
{
    PAINTSPLASH_FUNC(0x021EE8A8, u32, self);
    return gabi::call<u32>(0x021EE77C, self, 0x10022494u);
}

VERIFY(0x021EE8A8, tailWithGlobal_021EE8A8);
