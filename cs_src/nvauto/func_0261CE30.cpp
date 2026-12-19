#include "paintsplash.h"
#include "Class_026176D8.h"

static s32 func_0261CE30(Class_026176D8* arg0)
{
    PAINTSPLASH_FUNC(0x0261CE30, s32, arg0);
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r3 = gabi::call<s32>(0x0261CC8C, gabi::ea(arg0));
    if (temp_r3 < 0) {
        return 1;
    }
    callRet0 = gabi::call<s32>(0x0261AC40, gabi::ea(arg0));
    if (callRet0 == 0) {
        callRet1 = gabi::call<s32>(0x02611510);
        gabi::call<void>(0x02613128, callRet1);
    }
    callRet2 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x02181718, gabi::load<s32>(callRet2 + 0x5C), temp_r3);
    arg0->field_0x144E = (s8)((s8)0);
    gabi::call<void>(0x026174F8, gabi::ea(arg0), 1);
    return 0;
}

VERIFY(0x0261CE30, func_0261CE30);
