#include "paintsplash.h"

static void func_02435214(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02435214, void, arg0);
    u16 temp_r12_2;
    u16 var_r0;
    u32 temp_r12;

    gabi::call<void>(0xC0004708);
    temp_r12 = (u32)(arg0 + gabi::load<u16>(arg0 + 0x56) * 8); var_r0 = 0u;
    gabi::store<s32>(temp_r12 + 0x58, -1);
    gabi::store<s8>(temp_r12 + 0x58 + 4, (s8)0);
    temp_r12_2 = gabi::load<u16>(arg0 + 0x56);
    if ((s32)temp_r12_2 != 0x3F) {
        var_r0 = (u16)(temp_r12_2 + 1);
    }
    gabi::store<u16>(arg0 + 0x56, var_r0);
    gabi::call<void>(0xC00047B0, arg0);
}

VERIFY(0x02435214, func_02435214);
