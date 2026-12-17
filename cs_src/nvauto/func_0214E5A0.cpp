#include "paintsplash.h"

static s32 func_0214E5A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0214E5A0, s32, arg0);
    s32 temp_r3;

    if (gabi::call<s32>(0x0214DD4C, arg0) == 0) {
        return 0;
    }
    temp_r3 = gabi::call<s32>(0x0214E4D0, arg0);
    if (gabi::call<s32>(0x022C5434, temp_r3) != 0) {
        gabi::call<s32>(0x022C5464, gabi::call<s32>(0x0214E4D0, arg0), gabi::load<f32>(arg0 + 0x304), gabi::load<f32>(arg0 + 0x308), gabi::load<f32>(arg0 + 0x30C));
    }
    gabi::call<s32>(0x02264E74, temp_r3, 6);
    return 1;
}

VERIFY(0x0214E5A0, func_0214E5A0);
