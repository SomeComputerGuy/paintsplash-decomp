#include "paintsplash.h"

static void func_021449A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021449A4, void, arg0, arg1);
    s32 var_r29;

    var_r29 = 0;
    if (gabi::load<s32>(arg0 + 0x1130) > 0) {
        do {
            gabi::call<void>(0x02144848, arg0, var_r29, arg1);
            var_r29 += 1;
        } while (var_r29 < gabi::load<s32>(arg0 + 0x1130));
    }
}

VERIFY(0x021449A4, func_021449A4);
