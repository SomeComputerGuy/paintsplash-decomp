#include "paintsplash.h"
#include "g_globals.h"

static void func_024CCFE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x024CCFE8, void, arg0, arg1, arg2, arg3);
    u32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0x02414A40, arg0);
    temp_r3 = (u32)gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    gabi::store<f32>(arg1, gabi::load<f32>(temp_r3 + 0x114));
    gabi::store<f32>(arg2, gabi::load<f32>(temp_r3 + 0x118));
    gabi::store<f32>(arg3, gabi::load<f32>(temp_r3 + 0x11C));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024CCFE8, func_024CCFE8);
