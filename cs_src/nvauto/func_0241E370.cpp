#include "paintsplash.h"

static void func_0241E370(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0241E370, void, arg0);
    f32 temp_f31;
    s32 temp_r31;
    s32 var_r10;
    s32 var_r10_2;

    gabi::store<s32>(gabi::load<u32>(0x100B5F7Cu) + 0x30, 0x63);
    var_r10 = gabi::load<s32>(arg0 + 0x1C);
    if (var_r10 != 0) {
        var_r10 = gabi::load<s32>(arg0 + 0x20) - var_r10 >> 2;
    }
    temp_r31 = gabi::load<s32>(0x10092A74u); temp_f31 = gabi::load<f32>(0x10045538u);
    gabi::call<void>(0x02633A30, arg0 + 0x2C8, 0x10045544, 0x1004553C, 0x10045554, temp_r31, 1, 0, var_r10, temp_f31);
    var_r10_2 = gabi::load<s32>(arg0 + 0x1C);
    if (var_r10_2 != 0) {
        var_r10_2 = gabi::load<s32>(arg0 + 0x20) - var_r10_2 >> 2;
    }
    gabi::call<void>(0x02633A30, arg0 + 0x2C8, 0x10045544, 0x10045560, 0x10045554, temp_r31, 1, 0, var_r10_2, temp_f31);
}

VERIFY(0x0241E370, func_0241E370);
