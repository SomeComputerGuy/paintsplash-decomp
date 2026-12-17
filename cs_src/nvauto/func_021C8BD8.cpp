#include "paintsplash.h"

static s32 func_021C8BD8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C8BD8, s32, arg0, arg1);
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_retR4;

    if (arg1 >= 0) {
        temp_ret = gabi::call<s32>(0x021C888C, arg0); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret;
        if (temp_r3 != 0) {
            return gabi::call<s32>(0x02387F14, gabi::load<s32>(temp_r3 + 0x7C), (s32)temp_retR4);
        }
    }
    return 0;
}

VERIFY(0x021C8BD8, func_021C8BD8);
