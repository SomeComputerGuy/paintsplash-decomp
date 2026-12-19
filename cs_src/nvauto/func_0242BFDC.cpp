#include "paintsplash.h"

static void func_0242BFDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0242BFDC, void, arg0);
    s32 temp_r0;

    if ((s32)gabi::load<u8>(arg0 + 0x6C) == 0 && gabi::load<s32>(gabi::load<u32>(gabi::call<s32>(0x02130128, arg0, gabi::load<s32>(arg0 + 0x5C))) + 0x120) == 0 && !(gabi::load<s32>(gabi::load<u32>(gabi::call<s32>(0x02130128, arg0, gabi::load<s32>(arg0 + 0x5C))) + 0x100) & 1) && !(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02130128, arg0, gabi::load<s32>(arg0 + 0x5C))) + 0x100) >> 3 & 1) && !(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02130128, arg0, gabi::load<s32>(arg0 + 0x5C))) + 0x100) >> 5 & 1) && !(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02130128, arg0, gabi::load<s32>(arg0 + 0x5C))) + 0x100) >> 6 & 1) && (((temp_r0 = gabi::load<s32>(arg0 + 0x54)), temp_r0 == 0 != 0) || gabi::load<s32>(arg0 + 0x50) < temp_r0)) {
        gabi::store<s32>(arg0 + 0x58, gabi::load<s32>(arg0 + 0x5C));
    }
}

VERIFY(0x0242BFDC, func_0242BFDC);
