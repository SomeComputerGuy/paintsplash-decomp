#include "paintsplash.h"
#include "Class_026F4DB0.h"

static s32 func_026F4DB0(Class_026F4DB0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026F4DB0, s32, arg0, arg1, arg2);
    s32 temp_r3;
    u32 temp_r3_2;
    f32 callRet0;
    s8 callRet1;
    s8 callRet2;
    s32 callRet3;
    s8 callRet4;
    s8 callRet5;
    s8 callRet6;

    gabi::call<void>(0x026F4A20, (s32)arg0->field_0x4.get(), arg2);
    temp_r3 = gabi::call<s32>(0x026F4A08, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<f32>(0x026F4A70, temp_r3);
    gabi::store<f32>(arg1, callRet0);
    callRet1 = gabi::call<s8>(0x026F4AD8, temp_r3);
    gabi::store<s8>(arg1 + 9, callRet1);
    callRet2 = gabi::call<s8>(0x026F4AF8, temp_r3);
    gabi::store<s8>(arg1 + 0xA, callRet2);
    gabi::call<void>(0x026F4B1C, temp_r3, arg1 + 0xB, arg1 + 0xC, 3);
    temp_r3_2 = (u32)gabi::call<s32>(0x026F4BE4, temp_r3);
    gabi::store<s32>(arg1 + 4, gabi::load<s32>(temp_r3_2));
    gabi::store<u8>(arg1 + 8, gabi::load<u8>(temp_r3_2 + 4));
    callRet3 = gabi::call<s32>(0x026F4C58, gabi::ea(arg0));
    if (callRet3 != 0) {
        callRet4 = gabi::call<s8>(0x026F4C78, temp_r3);
        gabi::store<s8>(arg1 + 0xF, callRet4);
        callRet5 = gabi::call<s8>(0x026F4CE0, temp_r3);
        gabi::store<s8>(arg1 + 0x10, callRet5);
        callRet6 = gabi::call<s8>(0x026F4D48, temp_r3);
        gabi::store<s8>(arg1 + 0x11, callRet6);
        return 1;
    }
    gabi::store<s8>(arg1 + 0xF, (s8)0x40); gabi::store<s8>(arg1 + 0x10, (s8)0); gabi::store<s8>(arg1 + 0x11, (s8)0);
    return 1;
}

VERIFY(0x026F4DB0, func_026F4DB0);
