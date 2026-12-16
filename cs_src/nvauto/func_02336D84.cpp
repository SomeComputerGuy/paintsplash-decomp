#include "paintsplash.h"

static void func_02336D84(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02336D84, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0231B2BC, arg1);
    gabi::store<s32>(temp_r3 + 4, gabi::load<s32>(temp_r3 + 4) | 0x2000);
}

VERIFY(0x02336D84, func_02336D84);
