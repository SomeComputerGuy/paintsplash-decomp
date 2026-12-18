#include "paintsplash.h"

static void func_021345B8(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x021345B8, void, arg0, farg0, farg1);
    f32 temp_f31;
    f32 callRet0;
    f32 callRet1;

    gabi::call<void>(0x02134378, arg0);
    temp_f31 = gabi::load<f32>(0x10017C08u);
    callRet0 = gabi::call<f32>(0x024137F0, farg0, temp_f31, farg1, gabi::load<f32>(arg0 + 0x30), temp_f31, gabi::load<f32>(arg0 + 0x38));
    gabi::store<f32>(arg0 + 0x84, callRet0);
    callRet1 = gabi::call<f32>(0x024137F0, farg0, temp_f31, farg1, gabi::load<f32>(arg0 + 0x3C), temp_f31, gabi::load<f32>(arg0 + 0x44));
    gabi::store<f32>(arg0 + 0x88, callRet1);
}

VERIFY(0x021345B8, func_021345B8);
