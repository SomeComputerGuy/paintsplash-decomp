#include "paintsplash.h"
#include "g_globals.h"

static void func_02555160(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02555160, void, arg0);
    u32 temp_r12;
    u32 temp_r31;
    s32 callRet0;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    temp_r31 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r12 + 0x19C) * 4 + gabi::load<s32>(temp_r12 + 0x180)) + 0x37C);
    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<void>(0x02242074, gabi::load<s32>(temp_r31 + 0xD50), gabi::load<s32>(temp_r31), callRet0, 0);
}

VERIFY(0x02555160, func_02555160);
