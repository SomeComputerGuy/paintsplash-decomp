#include "paintsplash.h"
#include "g_globals.h"

static void func_025924A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025924A8, void, arg0);
    s32 temp_r29;
    s32 temp_r30;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = (u32)gabi::call<s32>(0x0265E8E0);
    temp_r30 = gabi::load<s32>(temp_r3 + 0x14); temp_r29 = gabi::load<s32>(temp_r3 + 0x34);
    callRet0 = gabi::call<s32>(0x02662048, temp_r30, arg0);
    gabi::store<s32>(temp_r30 + 0x784, callRet0);
    gabi::call<void>(0x02671F44, temp_r29, arg0);
    gabi::call<void>(0x0263FBE8, temp_r29, gabi::load<s32>(temp_r30 + 0x784) + 4, 1);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r29 + 0x44) + 0x14), temp_r29, gabi::load<s32>(temp_r30 + 0x784) + 4, 1);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x025924A8, func_025924A8);
