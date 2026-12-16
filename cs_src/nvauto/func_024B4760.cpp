#include "paintsplash.h"

static void func_024B4760(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024B4760, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7C) + 0x24), 0x10058BF4);
    if (temp_r3 != 0) {
        gabi::store<s8>(temp_r3 + 8, (s8)arg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024B4760, func_024B4760);
