#include "paintsplash.h"

static s32 func_02155F78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x02155F78, s32, arg0, arg1, arg2, arg3, arg4, arg5, farg0, farg1, farg2, farg3, farg4, farg5);
    f32 temp_f0;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02155F50, arg0, arg1, arg2, arg3, arg4, arg5, farg0, farg1, farg2, farg3, farg4, farg5);
    if (callRet0 != 0 || gabi::call<s32>(0x02155F64, arg0, arg3, arg4, arg5, farg0, farg1, farg2, farg3, farg4, farg5) != 0) {
        return 1;
    }
    callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0, arg3, arg4, arg5, arg4, arg5);
    if (callRet1 != 0 && (s32)gabi::load<u8>(arg0 + 0x4A9) != 0 && !(farg4 < farg1) && (((temp_f0 = gabi::load<f32>(0x1001B0CCu)), farg1 < temp_f0 != 0) || farg4 < temp_f0)) {
        return 0;
    }
    gabi::store<f32>(arg3, farg3);
    gabi::store<f32>(arg4, farg4);
    gabi::store<f32>(arg5, farg5);
    return 0;
}

VERIFY(0x02155F78, func_02155F78);
