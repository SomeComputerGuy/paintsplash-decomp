#include "paintsplash.h"
#include "Class_023077A8.h"
#include "g_globals.h"

static void func_023077A8(Class_023077A8* arg0)
{
    PAINTSPLASH_FUNC(0x023077A8, void, arg0);
    u32 temp_r7;
    s32 temp_r3;
    u32 temp_r6;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    gabi::call<void>(0x02300634, callRet0);
    callRet1 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    callRet2 = gabi::call<s32>(0x02379F54, gabi::load<s32>(callRet1 + 0x10));
    temp_r6 = gabi::load<u32>(callRet2 + 0x178);
    if ((s32)gabi::load<u8>(temp_r6 + 0x1D) == 0) {
        gabi::store<u8>(temp_r6 + 0x1D, 1u);
    }
    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        temp_r7 = gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x10C);
        gabi::call_ptr<void>(temp_r7, temp_r3, 0x10035D10, 0, 0, temp_r7);
    }
    callRet3 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    gabi::call<void>(0x022FF4FC, callRet3);
    gabi::call<void>(0x02306AC4, gabi::ea(arg0));
    gabi::call<void>(0x0230C4E4, (s32)gabi::cpu->r[3], 0x10035D18);
    gabi::call<void>(0x02306AC4, gabi::ea(arg0));
    gabi::call<void>(0x0230C8D0, (s32)gabi::cpu->r[3], 0x10035D2C);
    gabi::store<s32>(gabi::ea(arg0) + 0x28, 2);
    gabi::store<f32>(gabi::ea(arg0) + 0x20, g_10035D0C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x24, 0); gabi::store<s32>(gabi::ea(arg0) + 0xC, 0); gabi::store<s32>(gabi::ea(arg0) + 0x10, 0);
}

VERIFY(0x023077A8, func_023077A8);
