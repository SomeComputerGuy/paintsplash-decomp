#include "paintsplash.h"
#include "g_globals.h"

static void func_02334E0C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02334E0C, void, arg0, arg1);
    u32 temp_r3;

    if (gabi::call<s32>(0x02334A9C, arg1) == 0 && gabi::call<s32>(0x023341FC, arg1) == 0) {
        gabi::call<s32>(0x02334180, (s32)g_100B5178.get(), 6, arg1, 0);
        temp_r3 = (u32)gabi::call<s32>(0x0231B2BC, arg1);
        gabi::store<s32>(temp_r3, gabi::load<s32>(temp_r3) | 0x40);
        return;
    }
    gabi::call<s32>(0x0232A538, arg1);
}

VERIFY(0x02334E0C, func_02334E0C);
