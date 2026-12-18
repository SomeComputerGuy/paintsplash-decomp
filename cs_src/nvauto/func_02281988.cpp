#include "paintsplash.h"

static s32 func_02281988(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02281988, s32, arg0, arg1, arg2);
    f32 temp_f31;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02261E6C, arg1);
    if (!(gabi::load<u32>(callRet0 + 0x28) >> 7 & 1) || arg2 != 2 || ((temp_f31 = gabi::call<f32>(0x0226526C, arg1)), gabi::call<s32>(0x023201F0, arg0, temp_f31, gabi::call<f32>(0x0226527C, arg1)) == 0 != 0)) {
        return -1;
    }
    return 9;
}

VERIFY(0x02281988, func_02281988);
