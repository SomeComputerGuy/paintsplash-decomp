#include "paintsplash.h"

static void func_02674D00(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02674D00, void, arg0, arg1, arg2, farg0);
    s32 temp_r10;
    s32 temp_r11;
    s32 var_r4;
    u8 temp_r0;

    if ((s32)gabi::load<u8>(arg0 + 0x1D) == 0) {
        temp_r10 = gabi::load<s32>(arg0 + 0x10);
        if (temp_r10 >= 0 && (arg1 > temp_r10 || arg1 >= temp_r10 && (((temp_r11 = gabi::load<s32>(arg0 + 0x14)), arg2 > temp_r11 != 0) || arg2 >= temp_r11 && farg0 > gabi::load<f32>(arg0 + 0x18)))) {
            temp_r0 = gabi::load<u8>(arg0 + 0xC); var_r4 = 6;
            gabi::store<u8>(arg0 + 0x1D, 1u);
            if ((s32)temp_r0 != 0) {
                var_r4 = 7;
            }
            gabi::call<void>(0x0263FF98, gabi::load<s32>(arg0), var_r4, 4);
        }
    }
}

VERIFY(0x02674D00, func_02674D00);
