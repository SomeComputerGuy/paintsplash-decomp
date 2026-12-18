#include "paintsplash.h"

static void func_02115988(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02115988, void, arg0);
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r31;
    s32 var_r31_2;
    u32 temp_r3_2;

    if (gabi::load<s32>(arg0 + 0xA8) != 0) {
        var_r29 = 0; var_r31 = 0x10;
        do {
            gabi::call<void>(0x02114EB8, gabi::load<s32>(arg0 + 0xA8) + var_r29);
            var_r31 -= 1;
            var_r29 += 0x10;
        } while (var_r31 != 0);
        gabi::call<void>(0x0274616C, gabi::load<s32>(arg0 + 0xA8), -1, 0x10, 0x02114F24, 1);
        gabi::store<s32>(arg0 + 0xA8, 0);
    }
    var_r29_2 = 0; var_r31_2 = 0x20;
    do {
        gabi::call<void>(0x024140A0, gabi::load<s32>(gabi::load<s32>(arg0 + 0xB0) + var_r29_2));
        var_r31_2 -= 1;
        var_r29_2 += 4;
    } while (var_r31_2 != 0);
    gabi::call<void>(0x0274616C, gabi::load<s32>(arg0 + 0xB4), -1, 8, 0, 1);
    gabi::call<void>(0x024140A0, gabi::load<s32>(arg0 + 0xB0));
    temp_r3 = gabi::load<s32>(arg0 + 0x98);
    if (temp_r3 != 0) {
        gabi::call<void>(0x0274616C, temp_r3, -1, 8, 0, 1);
    }
    temp_r3_2 = gabi::load<u32>(arg0 + 0x84);
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x1C), temp_r3_2, 3);
    }
    temp_r4 = gabi::load<s32>(arg0);
    if (temp_r4 != 0) {
        gabi::call<void>(0x0233D954, gabi::load<s32>(0x100B5EE4u), temp_r4);
    }
}

VERIFY(0x02115988, func_02115988);
