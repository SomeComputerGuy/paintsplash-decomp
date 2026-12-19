#include "paintsplash.h"
#include "g_globals.h"

static void func_02538C74(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02538C74, void, arg0, farg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022AAF78, gabi::call<s32>(0x0211E564, arg0));
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022AEA30, temp_r3, farg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02538C74, func_02538C74);
