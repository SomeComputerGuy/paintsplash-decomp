#include "paintsplash.h"
#include "g_globals.h"

static void func_02551FEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02551FEC, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022D7338, temp_r3 + 0x994);
        gabi::call<s32>(0x022D7990, temp_r3 + 0x994, 0x10077F54, gabi::call<s32>(0x0211E564, arg0));
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02551FEC, func_02551FEC);
