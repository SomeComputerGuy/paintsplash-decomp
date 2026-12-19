#include "paintsplash.h"
#include "Class_02705884.h"

static void func_02705884(Class_02705884* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02705884, void, arg0, arg1, arg2);
    u32 temp_r7;
    s32 temp_r12;
    s32 temp_r3;
    u32 temp_r6;
    s32 callRet0;
    s32 callRet1;
    u8 callRet2;

    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xC.get() + 0x24), gabi::ea(arg0), arg1, 7);
    gabi::store<s32>(arg2, 7);
    callRet0 = gabi::call<s32>(0x0270582C, arg1);
    gabi::store<s32>(arg2 + 4, callRet0);
    callRet1 = gabi::call<s32>(0x02705844, arg1);
    gabi::store<s32>(arg2 + 8, callRet1);
    callRet2 = gabi::call<u8>(0x02705850, arg1);
    gabi::store<u8>(arg2 + 0x10, callRet2);
    temp_r3 = gabi::call<s32>(0x02705864, arg1);
    gabi::store<s32>(arg2 + 0xC, temp_r3);
    if ((s32)gabi::load<u8>(arg2 + 0x10) == 0) {
        gabi::store<s32>(arg2 + 0xC, temp_r3 - gabi::load<s32>(arg2));
        return;
    }
    temp_r6 = arg0->field_0xC.get();
    temp_r7 = gabi::load<u32>(temp_r6 + 0x24);
    gabi::call_ptr<void>(temp_r7, gabi::ea(arg0), arg1, 2, temp_r6, temp_r7);
    temp_r12 = gabi::load<s32>(arg2) + 2;
    gabi::store<s32>(arg2, temp_r12);
    gabi::store<s32>(arg2 + 0xC, gabi::load<s32>(arg2 + 0xC) - temp_r12);
}

VERIFY(0x02705884, func_02705884);
