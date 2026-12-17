#include "paintsplash.h"

static void func_021C1754(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C1754, void, arg0);
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, arg0 + 0x2BB8));
    temp_r30 = gabi::call<s32>(0x02166BEC, temp_r3, 0);
    temp_r31 = gabi::call<s32>(0x02166BEC, temp_r3, 1);
    if ((s32)gabi::load<u8>(temp_r30 + 1) != 0) {
        gabi::call<s32>(0x0215FD08, temp_r30);
    }
    if ((s32)gabi::load<u8>(temp_r31 + 1) != 0) {
        gabi::call<s32>(0x0215FD08, temp_r31);
    }
}

VERIFY(0x021C1754, func_021C1754);
