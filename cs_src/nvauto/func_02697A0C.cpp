#include "paintsplash.h"
#include "g_globals.h"

static void func_02697A0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02697A0C, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x68)), var_r3 == 0 == 0)) {
        gabi::store<s8>(var_r3 + 0x3A, (s8)1); gabi::store<s8>(var_r3 + 0x39, (s8)1); gabi::store<s32>(var_r3 + 0x64, 0x1009E7D8); gabi::store<s32>(var_r3 + 0x44, 0); gabi::store<s32>(var_r3 + 0x14, 4); gabi::store<s32>(var_r3 + 0x30, 4); gabi::store<s32>(var_r3 + 0x10, 4); gabi::store<s32>(var_r3 + 0x24, 0); gabi::store<s32>(var_r3 + 0x58, 2); gabi::store<s32>(var_r3 + 8, 1); gabi::store<s8>(var_r3 + 0x3B, (s8)1); gabi::store<s32>(var_r3 + 0x48, -1); gabi::store<s32>(var_r3 + 0x1C, 5); gabi::store<s32>(var_r3 + 4, 3); gabi::store<s8>(var_r3 + 0x62, (s8)0); gabi::store<s32>(var_r3 + 0x28, -1); gabi::store<s8>(var_r3 + 0x61, (s8)0); gabi::store<s32>(var_r3 + 0x5C, 2); gabi::store<s32>(var_r3 + 0x54, 0); gabi::store<s32>(var_r3 + 0x20, 0); gabi::store<s8>(var_r3 + 0x38, (s8)1); gabi::store<s8>(var_r3 + 0x3C, (s8)0); gabi::store<s8>(var_r3 + 0x2C, (s8)0);
        gabi::store<f32>(var_r3 + 0x34, g_1009E7E8.get());
        gabi::store<s8>(var_r3 + 1, (s8)1); gabi::store<s32>(var_r3 + 0x40, 0); gabi::store<s8>(var_r3 + 0xC, (s8)1); gabi::store<s8>(var_r3 + 0x60, (s8)0); gabi::store<s32>(var_r3 + 0x4C, 0); gabi::store<s32>(var_r3 + 0x50, 0); gabi::store<s8>(var_r3, (s8)1); gabi::store<s32>(var_r3 + 0x18, 5);
    }
}

VERIFY(0x02697A0C, func_02697A0C);
