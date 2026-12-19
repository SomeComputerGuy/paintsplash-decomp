#include "paintsplash.h"

static s32 func_02115478(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02115478, s32, arg0);
    s32 temp_r12;

    temp_r12 = gabi::load<s32>(arg0 + 8);
    if (temp_r12 == 1) {
        return gabi::load<s32>(arg0) >> 0x1F;
    }
    if (temp_r12 == 2) {
        return 0;
    }
    if (temp_r12 == 3) {
        return gabi::call<s32>(0x0274DB80, gabi::f32_from_bits(gabi::load<s32>(arg0)));
    }
    if (temp_r12 != 4) {
        if (temp_r12 == 5) {
            return 0;
        }
        if (temp_r12 == 6 || temp_r12 == 8) {
            return 0;
        }
        return gabi::load<s32>(arg0);
    }
    return 0;
}

VERIFY(0x02115478, func_02115478);
