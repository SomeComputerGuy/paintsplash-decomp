#include "paintsplash.h"
#include "g_globals.h"

static void func_02592C70()
{
    PAINTSPLASH_FUNC(0x02592C70, void);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0265E8E0);
    gabi::store<s8>(gabi::load<u32>(temp_r3 + 0x34) + 0x4B, (s8)1);
    gabi::call<s32>(0x02672DE8, (s32)gabi::load<u32>(temp_r3 + 0x34), 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02592C70, func_02592C70);
