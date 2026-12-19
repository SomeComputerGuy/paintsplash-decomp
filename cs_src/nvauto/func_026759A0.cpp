#include "paintsplash.h"
#include "Class_026759A0.h"

static void func_026759A0(Class_026759A0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026759A0, void, arg0, arg1, arg2, arg3);
    s32 temp_r28;
    s32 callRet0;
    f32 callRet1;
    f32 callRet2;
    f32 callRet3;

    callRet0 = gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get());
    temp_r28 = gabi::load<s32>(callRet0 + 0x78);
    callRet1 = gabi::call<f32>(0x023584E0, temp_r28, 0);
    gabi::store<f32>(arg1, callRet1);
    callRet2 = gabi::call<f32>(0x023584F0, temp_r28, 0);
    gabi::store<f32>(arg2, callRet2);
    callRet3 = gabi::call<f32>(0x0235854C, temp_r28, 0);
    gabi::store<f32>(arg3, callRet3);
}

VERIFY(0x026759A0, func_026759A0);
