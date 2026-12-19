#include "paintsplash.h"
#include "g_globals.h"

static u32 scaledCall_0245FFA4(u32 arg)
{
    PAINTSPLASH_FUNC(0x0245FFA4, u32, arg);
    u32 context = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    u32 low = arg * 1000u;
    u32 high = (u32)(((u64)arg * 1000u) >> 32);
    gabi::store<u32>(context + 0x14u, 1u);
    gabi::call<void>(0xC0004690, context);
    u32 info = gabi::cpu->r[3];
    u32 word = gabi::load<u32>(info);
    Pair32 result = gabi::call<Pair32>(0x0274E044, high, low, 0u, word >> 2);
    return result.r4;
}

VERIFY(0x0245FFA4, scaledCall_0245FFA4);
