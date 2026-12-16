#include "paintsplash.h"

static u32 resolveAndRegister_02662048(u32 self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02662048, u32, self, argR4);
    u32 resolved = gabi::call<u32>(0x02642C78, argR4);
    return gabi::call<u32>(0x02661FF8, self, resolved);
}

VERIFY(0x02662048, resolveAndRegister_02662048);
