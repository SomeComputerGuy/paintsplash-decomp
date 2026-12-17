#include "paintsplash.h"

static void func_0224B630(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224B630, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x18)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3, 0);
        gabi::store<f32>(var_r3 + 0xC, gabi::load<f32>(0x100295B0u));
        gabi::store<s32>(var_r3 + 0x14, 0x100295B8);
        gabi::store<f32>(var_r3 + 8, gabi::load<f32>(0x100295ACu));
        gabi::store<s16>(var_r3 + 0x12, (s16)0); gabi::store<s8>(var_r3 + 0x10, (s8)0); gabi::store<s32>(var_r3 + 4, 0);
    }
}

VERIFY(0x0224B630, func_0224B630);
