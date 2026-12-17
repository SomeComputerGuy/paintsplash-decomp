#include "paintsplash.h"

static void func_0225F594(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225F594, void, arg0);
    s32 temp_r4;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::load<u32>(arg0 + 0x23C);
    if (temp_r3 != 0u) {
        if (gabi::load<s32>(temp_r3 + 0x27C) != 0) {
            gabi::call<s32>(0x021E852C, arg0 + 4);
        }
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x23C) + 0x2B4) + 0x34));
        gabi::store<u32>(arg0 + 0x23C, 0u);
    }
    temp_r3_2 = gabi::load<u32>(arg0 + 0x240);
    if (temp_r3_2 != 0u) {
        if (gabi::load<s32>(temp_r3_2 + 0x27C) != 0) {
            temp_r4 = gabi::load<s32>(arg0 + 0x230);
            if (temp_r4 != 0) {
                gabi::call<s32>(0x02158C90, arg0 + 0x218, temp_r4);
                gabi::store<s32>(arg0 + 0x230, 0);
            }
        }
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x240) + 0x2B4) + 0x34));
        gabi::store<u32>(arg0 + 0x240, 0u);
    }
    gabi::store<s8>(arg0, (s8)0);
}

VERIFY(0x0225F594, func_0225F594);
