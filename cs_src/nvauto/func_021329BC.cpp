#include "paintsplash.h"

static void func_021329BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021329BC, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x28)), var_r3 == 0 == 0)) {
        gabi::store<s16>(var_r3, (s16)0); gabi::store<s32>(var_r3 + 0x1C, 0); gabi::store<s32>(var_r3 + 8, 0); gabi::store<s16>(var_r3 + 0x12, (s16)0); gabi::store<s16>(var_r3 + 0xE, (s16)0); gabi::store<s32>(var_r3 + 0x14, 0); gabi::store<s32>(var_r3 + 4, 0); gabi::store<s32>(var_r3 + 0x20, 0); gabi::store<s8>(var_r3 + 0x24, (s8)0); gabi::store<s16>(var_r3 + 2, (s16)0); gabi::store<s32>(var_r3 + 0x18, 0); gabi::store<s16>(var_r3 + 0xC, (s16)0); gabi::store<s16>(var_r3 + 0x10, (s16)0);
    }
}

VERIFY(0x021329BC, func_021329BC);
