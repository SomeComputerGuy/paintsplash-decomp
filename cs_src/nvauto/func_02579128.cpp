#include "paintsplash.h"

static void func_02579128(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02579128, void, arg0, arg1);
    u32 temp_r3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, arg1);
    gabi::store<s32>(arg0, gabi::load<s32>(temp_r3 + 0x9EC));
    gabi::store<s32>(arg0 + 4, gabi::load<s32>(temp_r3 + 0x9F0));
    gabi::store<s32>(arg0 + 8, gabi::load<s32>(temp_r3 + 0x9F4));
}

VERIFY(0x02579128, func_02579128);
