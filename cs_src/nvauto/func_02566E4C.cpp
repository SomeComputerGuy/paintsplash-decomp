#include "paintsplash.h"
#include "g_globals.h"

static void func_02566E4C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02566E4C, void, arg0, arg1, arg2);
    u32 temp_r3;
    s32 callRet0;

    temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, arg0);
    gabi::store<f32>(arg1, gabi::load<f32>(temp_r3 + 0xA24));
    gabi::store<f32>(arg2, gabi::load<f32>(temp_r3 + 0xA2C));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02566E4C, func_02566E4C);
