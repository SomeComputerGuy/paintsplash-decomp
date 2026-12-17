#include "paintsplash.h"

static s32 func_0225886C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0225886C, s32, arg0, arg1);
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r3;
    u8 temp_r12;

    temp_r12 = gabi::load<u8>(arg0 + 9); var_r3 = arg1;
    if ((s32)gabi::load<u8>(arg0 + 8) != 0) {
        if ((s32)temp_r12 == 0) {
            temp_r4 = gabi::load<s32>(arg0);
            if (gabi::load<s32>(arg0 + 0x14) == 3) {
                var_r3 = gabi::call<s32>(0x0231E340, var_r3, temp_r4, 0);
                gabi::store<s32>(arg0 + 0x18, gabi::load<s32>(arg0 + 0x14));
            } else {
                var_r3 = gabi::call<s32>(0x0231E130, var_r3, temp_r4);
                gabi::store<s32>(arg0 + 0x18, gabi::load<s32>(arg0 + 0x14));
            }
        }
    } else if ((s32)temp_r12 != 0) {
        temp_r4_2 = gabi::load<s32>(arg0);
        if (gabi::load<s32>(arg0 + 0x18) == 3) {
            var_r3 = gabi::call<s32>(0x0231E3D0, var_r3, temp_r4_2);
        } else {
            var_r3 = gabi::call<s32>(0x0231E0A8, var_r3, temp_r4_2);
        }
    }
    gabi::store<u8>(arg0 + 9, gabi::load<u8>(arg0 + 8));
    return var_r3;
}

VERIFY(0x0225886C, func_0225886C);
