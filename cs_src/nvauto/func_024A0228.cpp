#include "paintsplash.h"
#include "g_globals.h"

static void func_024A0228(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024A0228, void, arg0, arg1);
    s32 temp_r0;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02135090, gabi::call<s32>(0x02414A40, arg0));
    temp_r0 = gabi::load<s32>(temp_r3 + 0x120);
    if (arg1 != 0) {
        gabi::store<s32>(temp_r3 + 0x120, temp_r0 | 0x10000);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::store<s32>(temp_r3 + 0x120, (s32)(temp_r0 & 0xFFFEFFFFu));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024A0228, func_024A0228);
