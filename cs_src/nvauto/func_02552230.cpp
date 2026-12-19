#include "paintsplash.h"
#include "g_globals.h"

static void func_02552230(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02552230, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0226444C, temp_r3, arg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02552230, func_02552230);
