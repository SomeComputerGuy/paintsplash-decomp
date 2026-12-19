#include "paintsplash.h"

static void func_02342108(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02342108, void, arg0, arg1, arg2, farg0);
    u32 temp_r3;

    if (arg1 == 0) {
        gabi::call<void>(0x0234204C, arg0, 0x100391D8);
        return;
    }
    temp_r3 = gabi::load<u32>(arg0 + 4);
    if (temp_r3 == 0u) {
        gabi::store<f32>(arg2, farg0);
        return;
    }
    if ((s32)gabi::load<u8>(temp_r3) == 0x30 && (s32)gabi::load<u8>(temp_r3 + 1) == 0x78) {
        gabi::call<void>(0x02748F40, (s32)temp_r3, 0x100391D1);
        return;
    }
    gabi::call<void>(0x02748F40, (s32)temp_r3, 0x100391D4);
}

VERIFY(0x02342108, func_02342108);
