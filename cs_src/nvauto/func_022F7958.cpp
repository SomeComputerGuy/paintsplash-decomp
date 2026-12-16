#include "paintsplash.h"

static s32 func_022F7958(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F7958, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = gabi::call<s32>(0x022F78A4, arg0, arg1);
    if (var_r31 == 0 || (s32)gabi::load<u8>(var_r31 + 0xC) == 0 || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(var_r31 + 0x18) + 0xA4), var_r31, 0) == 0) {
        var_r31 = 0;
    }
    return var_r31;
}

VERIFY(0x022F7958, func_022F7958);
