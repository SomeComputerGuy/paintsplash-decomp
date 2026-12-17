#include "paintsplash.h"

static void func_024323AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024323AC, void, arg0);
    s32 temp_r31;
    u32 temp_r10;

    temp_r31 = arg0 + 0xD8;
    gabi::call<void>(0xC0004708, temp_r31);
    temp_r10 = gabi::load<u32>(arg0 + 0xD4);
    gabi::store<s8>(arg0 + 0xC4, (s8)0);
    gabi::call<void>(0xC0004410, gabi::load<s32>(gabi::load<u32>(0x100B5EE4u) + 0x16C), (s32)(temp_r10 + 0x24), gabi::load<s32>(temp_r10 + 0x20), 0);
    gabi::call<void>(0xC00047B0, temp_r31);
}

VERIFY(0x024323AC, func_024323AC);
