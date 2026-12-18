#include "paintsplash.h"

static void func_02426818(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02426818, void, arg0);
    f32 temp_f31;

    if ((s32)gabi::load<u8>(arg0 + 0x269) != 0) {
        gabi::call<void>(0x02630994, arg0 + 0x160, gabi::load<s32>(0x100B5A28u), 0x100465AC, 1);
        temp_f31 = gabi::load<f32>(0x100464D4u);
        gabi::call<void>(0x0263243C, arg0 + 0x160, gabi::load<s32>(0x100B5A28u), 1, temp_f31);
        gabi::call<void>(0x02632344, arg0 + 0x160, gabi::load<s32>(0x100B5A28u), 1, temp_f31);
        gabi::call<void>(0x02630994, arg0 + 0x160, gabi::load<s32>(0x100B5A28u), 0x100465B4, 2);
        gabi::call<void>(0x0263243C, arg0 + 0x160, gabi::load<s32>(0x100B5A28u), 2, temp_f31);
        gabi::call<void>(0x02632344, arg0 + 0x160, gabi::load<s32>(0x100B5A28u), 2, temp_f31);
        gabi::call<void>(0x02630994, arg0 + 0x160, gabi::load<s32>(0x100B5A28u), 0x100465BC, 3);
        gabi::call<void>(0x0263243C, arg0 + 0x160, gabi::load<s32>(0x100B5A28u), 3, temp_f31);
        gabi::call<void>(0x02632344, arg0 + 0x160, gabi::load<s32>(0x100B5A28u), 3, temp_f31);
    }
}

VERIFY(0x02426818, func_02426818);
