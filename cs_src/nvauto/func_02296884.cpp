#include "paintsplash.h"
#include "Class_02296884.h"
#include "g_globals.h"

static void func_02296884(Class_02296884* arg0)
{
    PAINTSPLASH_FUNC(0x02296884, void, arg0);
    u32 temp_r5;
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r3;
    s32 temp_r8;
    u32 temp_r3_2;
    s32 callRet0;

    gabi::store<s8>(gabi::ea(arg0), (s8)0);
    callRet0 = gabi::call<s32>(0x02294EAC);
    gabi::call<void>(0x0223E36C, callRet0, 0xB, g_1002B68C.get(), g_1002B6B0.get());
    temp_r3 = gabi::call<s32>(0x02294ED4);
    temp_r8 = (s32)arg0->field_0x30.get(); temp_r10 = (s32)arg0->field_0x34.get(); temp_r0 = (s32)arg0->field_0x38.get();
    gabi::store<s32>(temp_r3 + 0x60, temp_r8); gabi::store<s32>(temp_r3 + 0x64, temp_r10); gabi::store<s32>(temp_r3 + 0x68, temp_r0);
    temp_r3_2 = (u32)gabi::call<s32>(0x02294EAC);
    temp_r5 = gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x168) + 0x1C);
    gabi::call_ptr<void>(temp_r5, temp_r3_2, -1, temp_r5);
}

VERIFY(0x02296884, func_02296884);
