#include "paintsplash.h"

static s32 func_023F0F80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023F0F80, s32, arg0);
    u32 temp_r12;
    u32 temp_r9;
    u32 temp_r29;
    u32 temp_r31;

    temp_r29 = (u32)(arg0 + 0x34BC0);
    if (gabi::load<u32>(arg0 + 0x34BC4) == gabi::load<u32>(arg0 + 0x34BC8)) {
        return 0;
    }
    temp_r12 = gabi::load<u32>(temp_r29 + 8);
    temp_r31 = gabi::load<s32>(arg0 + 0x34BC0) + temp_r12 * 0x90;
    gabi::store<u32>(temp_r29 + 8, temp_r12 + 1);
    if (temp_r31 != 0u) {
        if (!(gabi::load<s32>(temp_r31 + 0x8C) & 0x40000)) {
            gabi::call<s32>(0x023EBDD8, (s32)temp_r31);
            temp_r9 = gabi::load<u32>(temp_r29 + 8);
            if (gabi::load<u32>(arg0 + 0x34BCC) < temp_r9) {
                gabi::store<u32>(arg0 + 0x34BCC, temp_r9);
            }
        }
        gabi::store<f32>(temp_r31 + 0x68, -gabi::load<f32>(arg0 + 0x6143C));
        gabi::store<s32>(temp_r31 + 0x8C, (s32)(gabi::load<s32>(temp_r31 + 0x8C) & 0xFFFBFFFFu | 0x4000));
    }
    return (s32)temp_r31;
}

VERIFY(0x023F0F80, func_023F0F80);
