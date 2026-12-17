#include "paintsplash.h"

static void func_022AC34C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AC34C, void, arg0);
    u32 temp_r3;
    u32 var_r0;

    temp_r3 = (u32)gabi::call<s32>(0x022A90E8, 0, 1);
    var_r0 = gabi::load<u32>(arg0 + 0x40);
    if (var_r0 != temp_r3) {
        gabi::call<s32>(0x022A9200, (s32)var_r0, 3);
        var_r0 = temp_r3;
        gabi::store<u32>(arg0 + 0x40, var_r0);
    }
    gabi::call<s32>(0x022AA96C, (s32)var_r0, gabi::load<f32>(0x1002DA58u));
    gabi::call<s32>(0x022AA974, (s32)gabi::load<u32>(arg0 + 0x40), gabi::load<f32>(0x100B4D60u));
}

VERIFY(0x022AC34C, func_022AC34C);
