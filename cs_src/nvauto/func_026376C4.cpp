#include "paintsplash.h"

static void func_026376C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026376C4, void, arg0);
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r12_3;

    gabi::call<s32>(0x02637650, arg0, gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 4));
    temp_r12 = gabi::load<u32>(arg0 + 4);
    gabi::store<u32>(temp_r12 + 4, temp_r12);
    temp_r12_2 = gabi::load<u32>(arg0 + 4);
    gabi::store<s32>(arg0 + 8, 0);
    gabi::store<u32>(temp_r12_2, temp_r12_2);
    temp_r12_3 = gabi::load<u32>(arg0 + 4);
    gabi::store<u32>(temp_r12_3 + 8, temp_r12_3);
}

VERIFY(0x026376C4, func_026376C4);
