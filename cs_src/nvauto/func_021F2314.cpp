#include "paintsplash.h"

static s32 func_021F2314(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021F2314, s32, arg0);
    u32 temp_r12;
    u32 temp_r30;

    if (arg0 == 0) {
        return 0;
    }
    gabi::call<s32>(0x021F131C);
    gabi::store<s32>(gabi::load<u32>(0x100B40F8u) + 0x110, arg0);
    temp_r30 = gabi::load<u32>(0x100B40F8u);
    gabi::store<s32>(temp_r30 + 0x114, gabi::call<s32>(0x021F1C60, gabi::load<s32>(gabi::load<s32>(temp_r30 + 0x110))));
    gabi::store<s32>(gabi::load<u32>(0x100B40F8u) + 0x11C, 0);
    temp_r12 = gabi::load<u32>(0x100B40F8u);
    gabi::store<s32>(temp_r12 + 0x120, gabi::load<s32>(temp_r12 + 0x54));
    gabi::store<s8>(gabi::load<s32>(gabi::load<u32>(0x100B40F8u) + 0x110) + 0xC, (s8)0);
    return 1;
}

VERIFY(0x021F2314, func_021F2314);
