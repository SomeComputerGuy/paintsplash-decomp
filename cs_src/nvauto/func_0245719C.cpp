#include "paintsplash.h"
#include "g_globals.h"

static void func_0245719C()
{
    PAINTSPLASH_FUNC(0x0245719C, void);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (gabi::load<s32>(temp_r3 + 0x68) & 0x80000000u) {
        gabi::store<s32>(gabi::call<s32>(0x02114EEC, gabi::load<s32>(temp_r3 + 0x34)), 0);
    }
    if (gabi::call<s32>(0x021EDAD0) == 0) {
        gabi::store<s32>(temp_r3 + 0x14, 0);
        return;
    }
    if (gabi::call<s32>(0x02115040, gabi::load<s32>(temp_r3 + 0x34)) == 0) {
        gabi::store<s32>(gabi::call<s32>(0x02114EEC, gabi::load<s32>(temp_r3 + 0x34)), 1);
        gabi::call<s32>(0x021EE700, (s32)g_100B5F5C.get());
        gabi::store<s32>(temp_r3 + 0x14, 0);
        return;
    }
    gabi::store<s32>(temp_r3 + 0x14, 1);
}

VERIFY(0x0245719C, func_0245719C);
