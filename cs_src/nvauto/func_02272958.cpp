#include "paintsplash.h"

static u8 func_02272958(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02272958, u8, arg0);
    u8 temp_r31;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 8);
    temp_r31 = gabi::load<u8>(temp_r12 + 0x18);
    if ((s32)temp_r31 != 0) {
        gabi::call<s32>(0x021DD814, gabi::load<s32>(arg0 + 4), (s32)(temp_r12 + 0x1C));
        gabi::call<s32>(0x02272894, arg0);
    }
    gabi::store<s32>(gabi::load<s32>(arg0 + 4) + 0x13C, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 8) + 4) + 0x13C));
    return temp_r31;
}

VERIFY(0x02272958, func_02272958);
