#include "paintsplash.h"

static void func_022243B4()
{
    PAINTSPLASH_FUNC(0x022243B4, void);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;

    temp_r3 = gabi::load<u32>(0x100B472Cu);
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x10) + 0xC), temp_r3, 3);
        gabi::store<u32>(0x100B472Cu, 0u);
    }
    temp_r3_2 = gabi::load<u32>(0x100B4730u);
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x10) + 0xC), temp_r3_2, 3);
        gabi::store<u32>(0x100B4730u, 0u);
    }
    temp_r3_3 = gabi::load<u32>(0x100B4734u);
    if (temp_r3_3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x10) + 0xC), temp_r3_3, 3);
        gabi::store<u32>(0x100B4734u, 0u);
    }
    temp_r3_4 = gabi::load<u32>(0x100B4738u);
    if (temp_r3_4 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x10) + 0xC), temp_r3_4, 3);
        gabi::store<u32>(0x100B4738u, 0u);
    }
    temp_r3_5 = gabi::load<u32>(0x100B473Cu);
    if (temp_r3_5 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 0x10) + 0xC), temp_r3_5, 3);
        gabi::store<u32>(0x100B473Cu, 0u);
    }
    temp_r3_6 = gabi::load<u32>(0x100B4740u);
    if (temp_r3_6 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 0x10) + 0xC), temp_r3_6, 3);
        gabi::store<u32>(0x100B4740u, 0u);
    }
}

VERIFY(0x022243B4, func_022243B4);
