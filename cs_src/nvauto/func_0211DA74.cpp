#include "paintsplash.h"

static void func_0211DA74(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211DA74, void, arg0);
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r12_3;

    gabi::call<s32>(0x0211D9AC, arg0, gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 4));
    temp_r12 = gabi::load<u32>(arg0 + 4);
    gabi::store<u32>(temp_r12 + 4, temp_r12);
    temp_r12_2 = gabi::load<u32>(arg0 + 4);
    gabi::store<s32>(arg0 + 8, 0);
    gabi::store<u32>(temp_r12_2, temp_r12_2);
    temp_r12_3 = gabi::load<u32>(arg0 + 4);
    gabi::store<u32>(temp_r12_3 + 8, temp_r12_3);
}

VERIFY(0x0211DA74, func_0211DA74);
