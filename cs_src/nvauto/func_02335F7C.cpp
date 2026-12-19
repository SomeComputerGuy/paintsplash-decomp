#include "paintsplash.h"
#include "g_globals.h"

static void func_02335F7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02335F7C, void, arg0, arg1);
    u32 temp_r3;

    if ((s32)gabi::load<u8>(gabi::call<s32>(0x0231CDE0, arg1) + 0x1D5) != 0 && gabi::call<s32>(0x023341FC, arg1) != 0) {
        gabi::call<s32>(0x02334194, (s32)g_100B5178.get(), 3, arg1, 0);
        temp_r3 = (u32)gabi::call<s32>(0x0231B2BC, arg1);
        gabi::store<s32>(temp_r3, gabi::load<s32>(temp_r3) | 0x40);
        return;
    }
    gabi::call<s32>(0x0232F668, arg1);
}

VERIFY(0x02335F7C, func_02335F7C);
