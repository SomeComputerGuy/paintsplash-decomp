#include "paintsplash.h"

static void func_021B5778(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B5778, void, arg0);
    f32 temp_f31;
    s32 temp_r3;
    s32 var_r29;
    s32 var_r31;
    u32 temp_r9;

    if (!(gabi::load<s32>(arg0 + 0x204) & 1)) {
        temp_f31 = gabi::load<f32>(0x10020C04u);
        gabi::store<f32>(arg0 + 0x1EC, temp_f31);
        gabi::store<s32>(arg0 + 0x204, gabi::load<s32>(arg0 + 0x204) | 1);
        gabi::call<void>(0x021AC464, arg0);
        if ((s32)gabi::load<u8>(arg0 + 0x2EA8) != 0) {
            gabi::call<void>(0x0212EA6C, gabi::load<s32>(arg0 + 0x1E0), 0, 1);
        }
        if (gabi::load<s32>(arg0 + 0x120) & 0x800) {
            gabi::call<void>(0x021C4A6C, arg0 + 0x210, temp_f31);
        }
        var_r29 = 0;
        if (gabi::load<s32>(arg0 + 0x3414) > 0) {
            var_r31 = 0;
            do {
                temp_r3 = gabi::load<s32>(arg0 + 0x2BB4 + var_r31);
                if (temp_r3 != 0) {
                    gabi::call<void>(0x021349C0, temp_r3);
                    gabi::call<void>(0x021C1E4C, (s32)gabi::cpu->r[3]);
                }
                var_r29 += 1;
                var_r31 += 4;
            } while (var_r29 < gabi::load<s32>(arg0 + 0x3414));
        }
        if (gabi::load<s32>(arg0 + 0x3408) == 2) {
            temp_r9 = gabi::load<u32>(gabi::load<s32>(arg0 + 0x1E0) + 0x90);
            gabi::store<s32>(temp_r9 + 0x940, gabi::load<s32>(temp_r9 + 0x940) + 1);
        }
    }
}

VERIFY(0x021B5778, func_021B5778);
