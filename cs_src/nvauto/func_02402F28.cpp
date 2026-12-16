#include "paintsplash.h"

static void func_02402F28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02402F28, void, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 4);
    gabi::store<s8>(arg0 + 9, (s8)1);
    if (temp_r12 != 0u) {
        gabi::call<s32>(0x0222333C, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(temp_r12 + 0x30));
    }
}

VERIFY(0x02402F28, func_02402F28);
