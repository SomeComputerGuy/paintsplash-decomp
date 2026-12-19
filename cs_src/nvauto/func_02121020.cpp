#include "paintsplash.h"

static void func_02121020(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02121020, void, arg0);
    s32 callRet0;
    s32 callRet1;

    if ((s32)gabi::load<u8>(arg0 + 9) != 0 && gabi::load<s32>(arg0 + 0x20) == 1) {
        callRet0 = gabi::call<s32>(0x021EC81C);
        if (gabi::load<f32>(arg0 + 0x24) > (f32)(f64)(gabi::load<s32>(callRet0) / 5)) {
            callRet1 = gabi::call<s32>(0x021EC81C);
            gabi::store<f32>(arg0 + 0x24, (f32)(f64)(gabi::load<s32>(callRet1) / 5));
        }
        gabi::store<s8>(arg0 + 0x2C, (s8)1);
    }
}

VERIFY(0x02121020, func_02121020);
