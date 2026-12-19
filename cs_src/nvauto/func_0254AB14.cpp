#include "paintsplash.h"
#include "g_globals.h"

static void func_0254AB14(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0254AB14, void, arg0, arg1);
    s32 temp_r29;
    s32 temp_r3;

    temp_r29 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r3 = gabi::call<s32>(0x0220330C, gabi::call<s32>(0x0211E564, arg0));
    if (arg1 != 0) {
        gabi::call<s32>(0x022C8114, temp_r3);
        gabi::store<s32>(temp_r29 + 0x14, 1);
        return;
    }
    gabi::call<s32>(0x022C80E0, temp_r3, 0);
    gabi::store<s32>(temp_r29 + 0x14, 1);
}

VERIFY(0x0254AB14, func_0254AB14);
