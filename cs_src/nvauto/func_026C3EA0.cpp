#include "paintsplash.h"

static void func_026C3EA0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026C3EA0, void, arg0, arg1);
    f32 temp_f1;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r3;
    f32 callRet0;
    f32 callRet1;
    f32 callRet2;

    temp_r28 = gabi::load<s32>(arg0 + 0x28C); temp_r30 = gabi::load<s32>(arg0 + 0x294); temp_r29 = gabi::load<s32>(arg0 + 0x290);
    temp_f1 = gabi::call<f32>(0x026BE1AC, temp_r28, arg1, 0x29);
    temp_r3 = gabi::call<s32>(0x026CDAD0, temp_r28, temp_f1);
    callRet0 = gabi::call<f32>(0x026CDB20, temp_r28, temp_r3, temp_f1);
    gabi::store<f32>(arg1 + 0x88, callRet0);
    callRet1 = gabi::call<f32>(0x026CDB20, temp_r29, temp_r3, temp_f1);
    gabi::store<f32>(arg1 + 0x8C, callRet1);
    callRet2 = gabi::call<f32>(0x026CDB20, temp_r30, temp_r3, temp_f1);
    gabi::store<f32>(arg1 + 0x90, callRet2);
}

VERIFY(0x026C3EA0, func_026C3EA0);
