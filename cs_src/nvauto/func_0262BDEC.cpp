#include "paintsplash.h"
#include "Class_0262BDEC.h"

static s32 func_0262BDEC(Class_0262BDEC* arg0)
{
    PAINTSPLASH_FUNC(0x0262BDEC, s32, arg0);
    s32 var_r29;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::call<void>(0x022B5358);
    var_r29 = 0; var_r31 = (s32)arg0->field_0x104.get();
    if (var_r31 != 0) {
        var_r31 = (s32)arg0->field_0x108.get() - var_r31 >> 2;
    }
    if (var_r31 > 0) {
loop_3:
        callRet0 = gabi::call<s32>(0x025FF614, gabi::ea(arg0) + 0x100, var_r29);
        callRet1 = gabi::call<s32>(0x022035BC, gabi::load<s32>(callRet0));
        callRet2 = gabi::call<s32>(0x0262801C, gabi::ea(arg0), callRet1);
        if (callRet2 != 0) {
            return 1;
        }
        var_r31 -= 1;
        var_r29 += 1;
        if (var_r31 == 0) {
            return 0;
        }
        goto loop_3;
    }
    return 0;
}

VERIFY(0x0262BDEC, func_0262BDEC);
