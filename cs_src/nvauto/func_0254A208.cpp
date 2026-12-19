#include "paintsplash.h"
#include "g_globals.h"

static void func_0254A208(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0254A208, void, arg0, arg1);
    s32 temp_r31;
    s32 temp_r5;
    u32 temp_r3;

    temp_r31 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r5 = gabi::call<s32>(0x0226DBCC, arg0);
    if ((u32)arg1 >= 1) {
        if ((u32)arg1 != 1) {
            gabi::store<s32>(temp_r31 + 0x14, 1);
            return;
        }
        temp_r3 = (u32)gabi::call<s32>(0x0225B5D8, temp_r5);
        gabi::store<s32>(temp_r3 + 0x18, gabi::load<s32>(temp_r3 + 0x18) | 0x20000000);
        gabi::store<s32>(temp_r31 + 0x14, 1);
        return;
    }
    gabi::call<s32>(0x022C120C, (s32)g_100B4EF4.get(), 0xD, temp_r5, 0);
    gabi::store<s32>(temp_r31 + 0x14, 1);
}

VERIFY(0x0254A208, func_0254A208);
