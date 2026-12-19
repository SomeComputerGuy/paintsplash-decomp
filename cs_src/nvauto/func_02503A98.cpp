#include "paintsplash.h"
#include "g_globals.h"

static void func_02503A98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02503A98, void, arg0);
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0226DBCC, arg0);
    if (callRet0 != 0) {
        temp_r31 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
        callRet1 = gabi::call<s32>(0x0226DBCC, arg0);
        gabi::call<void>(0x0223C8A4, gabi::load<s32>(gabi::load<s32>(temp_r31 + 0x19C) * 4 + gabi::load<s32>(temp_r31 + 0x180)), gabi::load<s32>(callRet1 + 0x278));
    }
}

VERIFY(0x02503A98, func_02503A98);
