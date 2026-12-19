#include "paintsplash.h"

static s32 func_020BC750(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BC750, s32, arg0);
    gabi::NativeFrame<0x28u> frame;
    s32 var_r31;

    var_r31 = 0;
    gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x14));
    if (gabi::load<s32>((frame + 0x14)) == 5 && gabi::call<s32>(0x020B79D0, arg0, (s32)(frame + 0x14), 0x1000E350) != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x8));
        if (gabi::load<s32>((frame + 0x8)) == 0x2A) {
loop_5:
            if (gabi::load<s32>((frame + 0x8)) != 0x2B && gabi::load<s32>((frame + 0x8)) != 1) {
                gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x8));
                goto loop_5;
            }
            gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x8));
            if (gabi::load<s32>((frame + 0x8)) == 0x28) {
                var_r31 = 1;
            }
        }
    }
    gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x14));
    return var_r31;
}

VERIFY(0x020BC750, func_020BC750);
