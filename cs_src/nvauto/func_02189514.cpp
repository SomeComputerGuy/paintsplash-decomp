#include "paintsplash.h"

static void func_02189514(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02189514, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r10;
    s32 var_r10_2;

    gabi::store<s32>(gabi::load<u32>(0x100B5F7Cu) + 0x30, 0x63);
    var_r10 = gabi::load<s32>(arg0 + 0x66C);
    if (var_r10 != 0) {
        var_r10 = gabi::load<s32>(arg0 + 0x670) - var_r10 >> 2;
    }
    temp_r31 = gabi::load<s32>(0x10092A74u); temp_f31 = gabi::load<f32>(0x1001DCA0u);
    gabi::call<void>(0x02633A30, arg0 + 0x288, 0x1001F010, 0x1001F004, 0x1001F068, temp_r31, 1, 0, var_r10, temp_f31);
    var_r10_2 = gabi::load<s32>(arg0 + 0x66C);
    if (var_r10_2 != 0) {
        var_r10_2 = gabi::load<s32>(arg0 + 0x670) - var_r10_2 >> 2;
    }
    gabi::call<void>(0x02633A30, arg0 + 0x288, 0x1001F010, 0x1001F074, 0x1001F068, temp_r31, 1, 0, var_r10_2, temp_f31);
    temp_f30 = gabi::load<f32>(0x1001E530u);
    gabi::call<void>(0x025A1B34, 0x1001F00C, 0x1001F020, 0, 0x21, temp_f31, temp_f31, temp_f30);
    gabi::call<void>(0x025A1B34, 0x1001F00C, 0x1001F038, 0, 0x21, temp_f31, temp_f31, temp_f30);
    temp_r3 = arg0 + 0x288;
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x1C) + 0x2C24) > 0) {
        gabi::call<void>(0x02631F64, temp_r3, 0x1001F050, 0, 0, 0);
        gabi::store<s32>(arg0 + 0x1F34, gabi::load<s32>(arg0 + 0x1F34) | 0x1000);
        return;
    }
    gabi::call<void>(0x02631F64, temp_r3, 0x1001F05C, 0, 0, 0);
}

VERIFY(0x02189514, func_02189514);
