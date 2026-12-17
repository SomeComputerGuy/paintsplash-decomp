#include "paintsplash.h"

static s32 func_026778DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026778DC, s32, arg0);
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(gabi::call<s32>(0x0265E8E0) + 0x14);
    if ((s32)gabi::load<u8>(temp_r3) == 0 || arg0 >= 0x28) {
        return -1;
    }
    return gabi::call<s32>(0x02642F84, gabi::load<s32>(gabi::load<s32>(gabi::call<s32>(0x02662048, (s32)temp_r3, arg0))));
}

VERIFY(0x026778DC, func_026778DC);
