#include "paintsplash.h"
#include "g_globals.h"

static void func_025039B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025039B8, void, arg0);
    u32 temp_r31;
    s32 callRet0;

    temp_r31 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<void>(0x0223C83C, gabi::load<s32>(gabi::load<s32>(temp_r31 + 0x19C) * 4 + gabi::load<s32>(temp_r31 + 0x180)), callRet0);
}

VERIFY(0x025039B8, func_025039B8);
