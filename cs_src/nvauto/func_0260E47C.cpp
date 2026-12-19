#include "paintsplash.h"
#include "Class_0260E578.h"
#include "g_globals.h"

static void func_0260E47C(Class_0260E578* arg0)
{
    PAINTSPLASH_FUNC(0x0260E47C, void, arg0);
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    callRet0 = gabi::call<s32>(0x0262E8A4, (s32)g_100B5F74.get(), 0x1008F0AC, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x48, callRet0);
    callRet1 = gabi::call<s32>(0x0262E8A4, (s32)g_100B5F74.get(), 0x1008F0A4, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x4C, callRet1);
    callRet2 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008F0F4);
    gabi::call<void>(0x0262FC28, (s32)arg0->field_0x50.get(), (s32)arg0->field_0x48.get(), callRet2, 0x1008F0B4);
    gabi::call<void>(0x026300E0, (s32)arg0->field_0x50.get());
    callRet3 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008F124);
    gabi::call<void>(0x0262FC28, (s32)arg0->field_0x54.get(), (s32)arg0->field_0x4C.get(), callRet3, 0x1008F0D4);
    gabi::call<void>(0x026300E0, (s32)arg0->field_0x54.get());
    gabi::call<void>(0x0260E42C, (s32)arg0->field_0x1B0.get());
    temp_r3 = arg0->field_0x5C.get();
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x1C), temp_r3);
    callRet4 = gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), 0x1008F100, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x44, callRet4);
}

VERIFY(0x0260E47C, func_0260E47C);
