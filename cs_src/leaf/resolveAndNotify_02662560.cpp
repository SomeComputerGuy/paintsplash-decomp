#include "paintsplash.h"

static u32 resolveAndNotify_02662560(u32 self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02662560, u32, self, argR4);
    u32 resolved = gabi::call<u32>(0x02642C78, argR4);
    return gabi::call<u32>(0x02662510, self, resolved);
}

VERIFY(0x02662560, resolveAndNotify_02662560);
