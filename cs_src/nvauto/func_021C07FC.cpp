#include "paintsplash.h"

static void func_021C07FC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C07FC, void, arg0, arg1);
    u32 temp_r3;

    gabi::call<void>(0x02414A40, arg0 + 0x2BB8);
    gabi::call<void>(0x02134BE0, (s32)gabi::cpu->r[3]);
    temp_r3 = (u32)gabi::call<s32>(0x02166864, (s32)gabi::cpu->r[3]);
    if ((s32)gabi::load<u8>(temp_r3 + 1) != 0) {
        gabi::call<void>(0x0216309C, (s32)temp_r3, 0, (f32)(f64)arg1);
    }
}

VERIFY(0x021C07FC, func_021C07FC);
