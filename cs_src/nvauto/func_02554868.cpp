#include "paintsplash.h"
#include "g_globals.h"

static void func_02554868(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02554868, void, arg0, arg1, arg2);
    s32 temp_r28;

    temp_r28 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    gabi::call<s32>(0x021D7930, gabi::call<s32>(0x0211E564, arg0), temp_r28 + 4, arg1, arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02554868, func_02554868);
