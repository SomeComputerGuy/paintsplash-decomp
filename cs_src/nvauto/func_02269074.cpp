#include "paintsplash.h"

static void func_02269074(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02269074, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::load<u32>(arg0 + 0x958);
    if (temp_r3 != gabi::load<u32>(arg0 + 0x95C)) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x14) + 0x54), temp_r3, arg0);
        temp_r3_2 = gabi::load<u32>(arg0 + 0x95C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x14) + 0x4C), temp_r3_2, arg0);
        gabi::store<u32>(arg0 + 0x958, gabi::load<u32>(arg0 + 0x95C));
    }
}

VERIFY(0x02269074, func_02269074);
