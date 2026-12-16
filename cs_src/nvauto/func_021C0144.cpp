#include "paintsplash.h"

static void func_021C0144(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021C0144, void, arg0, arg1, arg2);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02166B9C, gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, arg0 + 0x2BB8)), arg1);
    if ((s32)gabi::load<u8>(temp_r3 + 1) != 0) {
        gabi::call<s32>(0x0216323C, (s32)temp_r3, arg2);
    }
}

VERIFY(0x021C0144, func_021C0144);
