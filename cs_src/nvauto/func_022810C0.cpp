#include "paintsplash.h"

static s32 func_022810C0(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x022810C0, s32, arg0, arg1, farg0, farg1);
    f32 temp_f31;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0225732C, arg0, arg1);
    if (callRet0 == 0 || ((temp_f31 = gabi::call<f32>(0x02265134, arg0)), temp_f31 > gabi::call<f32>(0x02265134, arg1) != 0) || gabi::call<s32>(0x022574B4, arg0, arg1, farg1) == 0) {
        return 0;
    }
    return gabi::call<s32>(0x02280FB0, arg0, arg1);
}

VERIFY(0x022810C0, func_022810C0);
