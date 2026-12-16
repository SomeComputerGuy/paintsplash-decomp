#include "paintsplash.h"

static void func_02336608(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02336608, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0231B2BC, arg1);
    gabi::store<s32>(temp_r3 + 8, (s32)(gabi::load<s32>(temp_r3 + 8) & 0xFFFFFFF7u));
}

VERIFY(0x02336608, func_02336608);
