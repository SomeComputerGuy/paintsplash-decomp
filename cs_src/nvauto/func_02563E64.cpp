#include "paintsplash.h"

static void func_02563E64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02563E64, void, arg0, arg1);
    u32 temp_r3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    temp_r3 = (u32)gabi::call<s32>(0x022DDE6C, gabi::call<s32>(0x0226DBCC, arg1));
    gabi::store<s32>(arg0, gabi::load<s32>(temp_r3));
    gabi::store<s32>(arg0 + 4, gabi::load<s32>(temp_r3 + 4));
    gabi::store<s32>(arg0 + 8, gabi::load<s32>(temp_r3 + 8));
}

VERIFY(0x02563E64, func_02563E64);
