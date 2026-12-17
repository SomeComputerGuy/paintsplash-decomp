#include "paintsplash.h"

static void func_02114FD4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02114FD4, void, arg0);
    s32 var_r3;

    if (gabi::load<s32>(arg0 + 8) != 8) {
        gabi::call<void>(0x02114EB8, arg0);
        var_r3 = gabi::call_ptr<s32>(gabi::load<u32>(0x100B3334u), 0x28);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x02004124, var_r3, gabi::load<s32>(gabi::load<u32>(0x100B5F3Cu)));
        }
        gabi::store<s32>(arg0, var_r3);
    }
}

VERIFY(0x02114FD4, func_02114FD4);
