#include "paintsplash.h"

static void func_021C0B78(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C0B78, void, arg0, arg1);
    s32 temp_r30;
    u32 temp_r3;

    temp_r30 = gabi::call<s32>(0x021EC058, arg1);
    temp_r3 = (u32)gabi::call<s32>(0x02166BEC, gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, arg0 + 0x2BB8)), 0);
    if ((s32)gabi::load<u8>(temp_r3 + 1) != 0) {
        gabi::call<s32>(0x021632C4, (s32)temp_r3, temp_r30);
    }
}

VERIFY(0x021C0B78, func_021C0B78);
