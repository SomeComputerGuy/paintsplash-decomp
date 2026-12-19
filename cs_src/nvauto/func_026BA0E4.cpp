#include "paintsplash.h"
#include "Class_026BA0E4.h"

static void func_026BA0E4(Class_026BA0E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026BA0E4, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    temp_r31 = gabi::load<u32>(arg1);
    callRet0 = gabi::call<s32>(0xC0004E28, (s32)arg0->field_0x30.get(), 0, 0);
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r31 + 0x14), arg1, callRet0, 0x100);
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, temp_r3);
    gabi::call<void>(0xC0004F28, gabi::ea(arg0) + 0xC, temp_r3, (s32)arg0->field_0x30.get(), gabi::ea(arg0) + 0x34, 0, 0);
    callRet1 = gabi::call<s32>(0xC0004E28, (s32)arg0->field_0x30.get(), 0, 0);
    gabi::call<void>(0xC00043D0, (s32)arg0->field_0x2C.get(), callRet1);
    arg0->field_0x274 = (s8)((s8)1);
}

VERIFY(0x026BA0E4, func_026BA0E4);
