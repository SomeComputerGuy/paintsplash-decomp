#include "paintsplash.h"

static void func_02145070(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02145070, void, arg0, arg1, arg2);
    s32 var_r28;

    var_r28 = 0;
    if (gabi::load<s32>(arg0 + 0x1130) > 0) {
        do {
            gabi::call<void>(0x02144BEC, arg0, var_r28, arg1, arg2);
            var_r28 += 1;
        } while (var_r28 < gabi::load<s32>(arg0 + 0x1130));
    }
}

VERIFY(0x02145070, func_02145070);
