#include "paintsplash.h"

static s32 func_02437C40(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02437C40, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xB8)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0238C3EC, var_r31, arg1, arg2);
        gabi::store<s32>(var_r31 + 0xB4, 0); gabi::store<s32>(var_r31 + 0xAC, 0); gabi::store<s32>(var_r31 + 0xA8, 0); gabi::store<s32>(var_r31 + 0x24, 0x1004701C); gabi::store<s8>(var_r31 + 0xB0, (s8)0);
        gabi::store<u8>(var_r31 + 0x84, (u8)(gabi::load<u8>(var_r31 + 0x84) | 0x20));
        gabi::store<s32>(var_r31 + 0x10, 1);
        gabi::call<void>(0x0238DC20, var_r31, 0x10047008, 0, 0);
    }
    return var_r31;
}

VERIFY(0x02437C40, func_02437C40);
