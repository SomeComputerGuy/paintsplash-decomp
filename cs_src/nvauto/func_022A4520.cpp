#include "paintsplash.h"

static void func_022A4520(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A4520, void, arg0, arg1, farg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 0x18);
    gabi::store<f32>(arg0 + 0x20, gabi::load<f32>(arg0 + 0x20) + farg0);
    if (temp_r12 >= 1) {
        if (temp_r12 != 1) {
            if (temp_r12 != gabi::load<u32>(arg0 + 0x1C)) {
                goto block_7;
            }
        } else {
            gabi::call<s32>(0x022A440C, arg0, arg1, farg0);
            goto block_6;
        }
    } else {
        gabi::call<s32>(0x022A4198, arg0, arg1);
block_6:
        if (gabi::load<u32>(arg0 + 0x18) != gabi::load<u32>(arg0 + 0x1C)) {
block_7:
            gabi::store<s32>(arg0 + 0x24, 0);
            gabi::store<u32>(arg0 + 0x18, gabi::load<u32>(arg0 + 0x1C));
            gabi::store<f32>(arg0 + 0x20, gabi::load<f32>(0x1002CA48u));
        }
    }
}

VERIFY(0x022A4520, func_022A4520);
