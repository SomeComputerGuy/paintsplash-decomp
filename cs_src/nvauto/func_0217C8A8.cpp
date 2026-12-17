#include "paintsplash.h"

static void func_0217C8A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217C8A8, void, arg0);
    s32 var_r29;
    s32 var_r30;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 2) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0);
        }
        var_r30 = arg0 + 0x260;
        var_r29 = 5;
        do {
            gabi::call<s32>(0x0217C430, arg0, var_r30);
            var_r29 -= 1;
            var_r30 += 0x318;
        } while (var_r29 != 0);
        gabi::call<s32>(0x0217AE1C, arg0);
    }
}

VERIFY(0x0217C8A8, func_0217C8A8);
