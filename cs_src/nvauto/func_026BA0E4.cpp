#include "paintsplash.h"

static void func_026BA0E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026BA0E4, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    temp_r31 = gabi::load<u32>(arg1);
    callRet0 = gabi::call<s32>(0xC0004E28, gabi::load<s32>(arg0 + 0x30), 0, 0);
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r31 + 0x14), arg1, callRet0, 0x100);
    gabi::store<s32>(arg0 + 0x2C, temp_r3);
    gabi::call<void>(0xC0004F28, arg0 + 0xC, temp_r3, gabi::load<s32>(arg0 + 0x30), arg0 + 0x34, 0, 0);
    callRet1 = gabi::call<s32>(0xC0004E28, gabi::load<s32>(arg0 + 0x30), 0, 0);
    gabi::call<void>(0xC00043D0, gabi::load<s32>(arg0 + 0x2C), callRet1);
    gabi::store<s8>(arg0 + 0x274, (s8)1);
}

VERIFY(0x026BA0E4, func_026BA0E4);
