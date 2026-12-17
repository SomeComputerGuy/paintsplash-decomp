#include "paintsplash.h"

static void func_022859F8()
{
    PAINTSPLASH_FUNC(0x022859F8, void);
    s32 var_r3;

    if (gabi::load<s32>(0x100B4978u) == 0) {
        var_r3 = gabi::call<s32>(0x02413DAC, 0x468);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x02285558, var_r3);
        }
        gabi::store<s32>(0x100B4978u, var_r3);
        gabi::call<void>(0x022859C4, var_r3);
    }
}

VERIFY(0x022859F8, func_022859F8);
