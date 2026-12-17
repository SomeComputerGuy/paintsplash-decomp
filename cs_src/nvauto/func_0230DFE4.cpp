#include "paintsplash.h"

static void func_0230DFE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230DFE4, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0) {
        if (!(gabi::load<s32>(gabi::call<s32>(0x0231B2BC, temp_r3) + 4) & 3) && gabi::load<s32>(temp_r3 + 0x520) & 1) {
            gabi::call<s32>(0x021C7AC0, gabi::call<s32>(0x0225A598, temp_r3), 1, 0x100, 0);
            gabi::store<s32>(arg0 + 0xC, 7);
        }
    } else {
        gabi::store<s32>(arg0 + 0xC, 9);
    }
}

VERIFY(0x0230DFE4, func_0230DFE4);
