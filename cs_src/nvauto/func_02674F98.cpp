#include "paintsplash.h"

static s32 func_02674F98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02674F98, s32, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 callRet0;
    s32 callRet1;
    f32 callRet2;

    if (gabi::load<s32>(arg0 + 0x1E0) == 1) {
        callRet0 = gabi::call<s32>(0x02673F74, arg0);
        callRet1 = gabi::call<s32>(0x02673F7C, arg0, callRet0);
        if (gabi::load<s32>(arg0 + 0x1C8) >= callRet1) {
            temp_f30 = gabi::call<f32>(0x02661868, gabi::load<s32>(arg0), 0);
            temp_f31 = gabi::call<f32>(0x02661848, gabi::load<s32>(arg0), 0);
            callRet2 = gabi::call<f32>(0x026617C8, gabi::load<s32>(arg0), 0);
            return !(gabi::fsubs_ppc(temp_f30, temp_f31) > gabi::fmuls_ppc((f32)(f64)gabi::load<s32>(0x100B6244u), callRet2));
        }
        return 0;
    }
    return 1;
}

VERIFY(0x02674F98, func_02674F98);
