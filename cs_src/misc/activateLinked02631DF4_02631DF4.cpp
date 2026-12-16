#include "paintsplash.h"

static u32 activateLinked02631DF4(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02631DF4, u32, self, argument);
    s32 first = gabi::call<s32>(0x02414A40, self + 0x10u);
    if (first == 0)
        return 0;
    u32 second = gabi::call<u32>(0x02414A40, self + 0x10u);
    u32 linked = gabi::load<u32>(second + 0x7Cu);
    if ((s32)linked == 0)
        return 0;
    s32 result = gabi::call<s32>(0x0238820C, linked, argument);
    if (result == -1)
        return 0;
    return gabi::call<u32>(0x02387F14, linked, (u32)result);
}

VERIFY(0x02631DF4, activateLinked02631DF4);
