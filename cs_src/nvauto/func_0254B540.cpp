#include "paintsplash.h"
#include "g_globals.h"

static void func_0254B540(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0254B540, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r3;

    temp_r30 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r3 = gabi::call<s32>(0x022C4B38, gabi::call<s32>(0x0226DBCC, arg1));
    gabi::store<s32>(temp_r30 + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::load<s32>(gabi::load<u32>(temp_r3 + 8) + 4));
}

VERIFY(0x0254B540, func_0254B540);
