#include "paintsplash.h"
#include "g_globals.h"

static void func_02566A74(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02566A74, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, arg0);
    gabi::call<s32>(0x02263498, (s32)temp_r3, gabi::load<f32>(temp_r3 + 0xB48));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02566A74, func_02566A74);
