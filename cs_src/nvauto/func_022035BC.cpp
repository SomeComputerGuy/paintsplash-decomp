#include "paintsplash.h"

static s32 func_022035BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022035BC, s32, arg0);
    s32 temp_r30;
    s32 var_r3;

    temp_r30 = gabi::load<s32>(gabi::call<s32>(0x022B0AA4, gabi::load<s32>(gabi::load<u32>(0x100B5EECu) + 0xB8)) + 8);
    var_r3 = 0;
    if (arg0 < gabi::load<s32>(gabi::call<s32>(0x022B0AA4, gabi::load<s32>(gabi::load<u32>(0x100B5EECu) + 0xB8)) + 0xC)) {
        var_r3 = gabi::load<s32>(arg0 * 4 + temp_r30);
    }
    return var_r3;
}

VERIFY(0x022035BC, func_022035BC);
