#include "paintsplash.h"

static void func_0216323C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0216323C, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    u32 temp_r12;
    u32 temp_r4;

    temp_r12 = gabi::load<u32>(arg0 + 0x20);
    if (temp_r12 != 0u) {
        temp_r0 = arg1 * 0x28;
        temp_r10 = gabi::load<s32>(temp_r12 + 4);
        temp_r4 = (u32)(temp_r10 + temp_r0);
        if (gabi::load<s32>(temp_r10 + temp_r0) != 0 && (s32)gabi::load<u8>(temp_r4 + 4) != 0) {
            gabi::call<s32>(0x02161B68, arg0, (s32)temp_r4, arg0 + 0x28 + temp_r0);
            gabi::store<s32>(arg0 + 0x18, 1);
            gabi::store<s8>(arg0 + 2, (s8)0);
        }
    }
}

VERIFY(0x0216323C, func_0216323C);
