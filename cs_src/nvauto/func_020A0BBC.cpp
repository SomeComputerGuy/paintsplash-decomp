#include "paintsplash.h"

static s32 func_020A0BBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020A0BBC, s32, arg0);
    s32 temp_r0;
    u32 temp_r12_2;
    u32 temp_r3;
    u32 temp_r12;

    temp_r0 = gabi::load<s32>(arg0 + 0x10);
    switch (temp_r0) {
    case 6:
    case 1:
        return -2;
    default:
        gabi::call<void>(0x0209FD54, arg0);
    case 5:
    case 0:
        gabi::call<void>(0x0209FDD8, arg0);
        temp_r3 = gabi::load<u32>(arg0 + 0x78);
        if (temp_r3 != 0u && (((temp_r12 = gabi::load<u32>(temp_r3 + 0xA4)), temp_r12 == 0u != 0) || !(gabi::load<s32>(temp_r12 + 0x9C) & 0x200000) || ((temp_r12_2 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x14C))), temp_r12_2 == 0u != 0) || (gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r12_2) + 0x14), temp_r12_2), gabi::load<u32>(arg0 + 0x78) == 0u == 0))) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x78)) + 0x1C));
            gabi::store<s32>(arg0 + 0x150, gabi::load<s32>(arg0 + 0x50));
        }
        gabi::store<u32>(arg0 + 0x14C, 0u); gabi::store<s32>(arg0 + 0x10, 5); gabi::store<s32>(arg0 + 0x68, 0); gabi::store<s32>(arg0 + 0x148, 0); gabi::store<s32>(arg0 + 0x18, 0); gabi::store<u32>(arg0 + 0x78, 0u);
        return 0;
    }
}

VERIFY(0x020A0BBC, func_020A0BBC);
