#include "paintsplash.h"

static void func_022501C4()
{
    PAINTSPLASH_FUNC(0x022501C4, void);
    s32 var_r30;
    s32 var_r31;
    u32 temp_r3;

    if (gabi::load<s32>(0x100B4930u) != 0) {
        var_r31 = 0; var_r30 = 3;
        do {
            temp_r3 = gabi::load<u32>(gabi::load<s32>(0x100B4930u) + var_r31);
            if (temp_r3 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x14), temp_r3, 3);
                gabi::store<s32>(gabi::load<s32>(0x100B4930u) + var_r31, 0);
            }
            var_r30 -= 1;
            var_r31 += 4;
        } while (var_r30 != 0);
        gabi::call<void>(0x0241406C, gabi::load<s32>(0x100B4930u));
        gabi::store<s32>(0x100B4930u, 0);
    }
}

VERIFY(0x022501C4, func_022501C4);
