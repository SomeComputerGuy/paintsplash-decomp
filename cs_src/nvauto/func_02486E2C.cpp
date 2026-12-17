#include "paintsplash.h"

static void func_02486E2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02486E2C, void, arg0, arg1);
    s32 var_r28;

    gabi::call<s32>(0x022B57BC, gabi::load<s32>(0x100B5EECu));
    var_r28 = 0;
    if (gabi::call<s32>(0x0211E5C8, arg1) == 0) {
        var_r28 = gabi::call<s32>(0x0211E564, arg1);
    }
    gabi::call<s32>(0x022B54DC, gabi::load<s32>(0x100B5EECu), gabi::call<s32>(0x0211E564, arg0), var_r28, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02486E2C, func_02486E2C);
