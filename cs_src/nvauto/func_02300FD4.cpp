#include "paintsplash.h"
#include "Class_02300FD4.h"
#include "g_globals.h"

static void func_02300FD4(Class_02300FD4* arg0)
{
    PAINTSPLASH_FUNC(0x02300FD4, void, arg0);
    u32 temp_r7;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r3 = (s32)arg0->field_0x40.get();
    if (temp_r3 != 0) {
        gabi::call<void>(0x023055F8, temp_r3);
    }
    temp_r7 = arg0->field_0x80.get();
    if (temp_r7 != 0u) {
        gabi::call<void>(0x02300E94, gabi::ea(arg0), gabi::load<s32>(temp_r7), 1, 0);
        gabi::call<void>(0x022FC0B0, gabi::ea(arg0));
    }
    callRet0 = gabi::call<s32>(0x02379F54, gabi::load<s32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 0x18));
    gabi::store<s8>(gabi::load<u32>(callRet0 + 0x178) + 0x1D, (s8)0);
    callRet1 = gabi::call<s32>(0x02379F54, (s32)arg0->field_0x10.get());
    gabi::store<s8>(gabi::load<u32>(callRet1 + 0x178) + 0x1D, (s8)1);
    callRet2 = gabi::call<s32>(0x02379F54, (s32)arg0->field_0xC.get());
    gabi::store<s8>(gabi::load<u32>(callRet2 + 0x178) + 0x1D, (s8)1);
    temp_r3_2 = (s32)arg0->field_0x78.get();
    if (temp_r3_2 != 0) {
        gabi::call<void>(0x022F2D2C, temp_r3_2, (s32)arg0->field_0x10.get());
    }
    temp_r3_3 = (s32)arg0->field_0x7C.get();
    if (temp_r3_3 != 0) {
        gabi::call<void>(0x022F2D2C, temp_r3_3, (s32)arg0->field_0x1C.get());
    }
    arg0->field_0x24 = 3;
}

VERIFY(0x02300FD4, func_02300FD4);
