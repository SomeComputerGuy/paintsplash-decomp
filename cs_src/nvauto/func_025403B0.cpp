#include "paintsplash.h"
#include "g_globals.h"

static void func_025403B0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025403B0, void, arg0, arg1, arg2);
    u32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0x0226DBCC, arg0);
    temp_r3 = (u32)gabi::call<s32>(0x022C4B38, (s32)gabi::cpu->r[3]);
    gabi::store<f32>(arg1, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x44));
    gabi::store<f32>(arg2, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x48));
    gabi::store<f32>(arg2 + 4, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x4C));
    gabi::store<f32>(arg2 + 8, gabi::load<f32>(gabi::load<u32>(temp_r3 + 8) + 0x50));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x025403B0, func_025403B0);
