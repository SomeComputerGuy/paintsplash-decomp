#include "paintsplash.h"

static void func_0214FEBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0214FEBC, void, arg0);
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_retR4;

    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
        gabi::call<void>(0x0214569C, arg0);
        gabi::store<s32>(arg0 + 0x120, (s32)((gabi::load<s32>(arg0 + 0x120) | 0x10000) & 0xFFF3FFFFu));
        temp_ret = gabi::call<s32>(0x025C5DDC, gabi::load<s32>(0x100B5F2Cu), 0); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<s32>(arg0 + 0x208, temp_r3); gabi::store<s8>(arg0 + 0x300, (s8)1); gabi::store<s8>(arg0 + 0x301, (s8)0); gabi::store<u32>(arg0 + 0x20C, temp_r4);
    }
}

VERIFY(0x0214FEBC, func_0214FEBC);
