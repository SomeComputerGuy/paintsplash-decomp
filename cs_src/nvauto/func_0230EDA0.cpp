#include "paintsplash.h"

static void func_0230EDA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230EDA0, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0) {
        if (gabi::call<s32>(0x0231C808, temp_r3) != 0) {
            if (gabi::call<s32>(0x023020CC, gabi::call<s32>(0x02306A78, arg0)) != 0) {
                gabi::call<s32>(0x022634A0, temp_r3, 0, gabi::load<f32>(0x10036454u));
                gabi::call<s32>(0x02264584, temp_r3, 0, gabi::load<f32>(gabi::call<s32>(0x02306A94, arg0) + 0x17C));
                gabi::store<s32>(arg0 + 0xC, 8);
                return;
            }
            goto block_4;
        }
    } else {
block_4:
        gabi::store<s32>(arg0 + 0xC, 9);
    }
}

VERIFY(0x0230EDA0, func_0230EDA0);
