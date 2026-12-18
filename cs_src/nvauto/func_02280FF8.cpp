#include "paintsplash.h"

static s32 func_02280FF8(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02280FF8, s32, arg0, arg1, farg0, farg1);
    f32 temp_f1;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x022573EC, arg0, arg1);
    if (callRet0 != 0) {
        gabi::call<void>(0x02267878, arg1);
        temp_f1 = (f32)gabi::fadd_ppc((f64)farg1, gabi::cpu->f[1].ps0);
        if (gabi::load<u32>(arg1 + 0x528) >> 7 & 1) {
            callRet1 = gabi::call<s32>(0x022574B4, arg0, arg1, temp_f1);
            if (callRet1 != 0) {
                return gabi::call<s32>(0x02280FB0, arg0, arg1);
            }
            return 0;
        }
        callRet2 = gabi::call<s32>(0x022575AC, arg0, arg1, temp_f1);
        if (callRet2 == 0) {
            return 0;
        }
        return gabi::call<s32>(0x02280FB0, arg0, arg1);
    }
    return 0;
}

VERIFY(0x02280FF8, func_02280FF8);
