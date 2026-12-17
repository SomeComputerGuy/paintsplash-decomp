#include "paintsplash.h"

static void func_02600AB4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02600AB4, void, arg0, arg1);
    u32 temp_r31;

    temp_r31 = gabi::load<u32>(arg1);
    if (temp_r31 != 0u && gabi::load<u32>(temp_r31) == gabi::load<u32>(arg1 + 4)) {
        gabi::call<void>(0x0269660C, arg0, (s32)(temp_r31 + 0x118));
        gabi::call<void>(0x02600608, (s32)temp_r31, 2);
        gabi::call<void>(0x02639F08, arg0 + 0xC, (s32)temp_r31);
    }
}

VERIFY(0x02600AB4, func_02600AB4);
