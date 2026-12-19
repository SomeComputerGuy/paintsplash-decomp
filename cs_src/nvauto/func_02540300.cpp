#include "paintsplash.h"
#include "g_globals.h"

static void func_02540300(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02540300, void, arg0, arg1, arg2, arg3);
    u32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0x0226DBCC, arg0);
    temp_r3 = (u32)gabi::call<s32>(0x022C4B38, (s32)gabi::cpu->r[3]);
    gabi::store<f32>(arg1, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x28));
    gabi::store<f32>(arg2, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x2C));
    gabi::store<f32>(arg2 + 4, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x30));
    gabi::store<f32>(arg2 + 8, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x34));
    gabi::store<f32>(arg3, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x38));
    gabi::store<f32>(arg3 + 4, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x3C));
    gabi::store<f32>(arg3 + 8, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x40));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02540300, func_02540300);
