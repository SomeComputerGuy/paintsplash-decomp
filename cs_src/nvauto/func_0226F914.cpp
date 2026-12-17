#include "paintsplash.h"

static s32 func_0226F914()
{
    PAINTSPLASH_FUNC(0x0226F914, s32);
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r12_3;

    temp_r12_2 = gabi::load<u32>(0x100B5F40u);
    if (temp_r12_2 != 0u && (s32)gabi::load<u8>(temp_r12_2 + 0x45) != 0 && (s32)gabi::load<u8>(temp_r12_2 + 0x36) == 0) {
        return gabi::load<s32>(gabi::load<u32>(temp_r12_2 + 0x7C) + 0x1C);
    }
    temp_r12_3 = gabi::load<u32>(0x100B5EECu);
    if (temp_r12_3 != 0u) {
        temp_r12 = gabi::load<u32>(temp_r12_3 + 0x188);
        if (temp_r12 != 0u && gabi::load<s32>(temp_r12 + 8) != 0) {
            return gabi::load<s32>(temp_r12 + 8);
        }
    }
    if (gabi::call<s32>(0x0265E8E0) != 0 && gabi::call<s32>(0x02658D18, gabi::call<s32>(0x0265E8E0)) != 0) {
        return gabi::call<s32>(0x02658D18, gabi::call<s32>(0x0265E8E0));
    }
    return gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EC8u) + 0x40)) + 4);
}

VERIFY(0x0226F914, func_0226F914);
