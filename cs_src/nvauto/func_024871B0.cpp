#include "paintsplash.h"
#include "g_globals.h"

static void func_024871B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024871B0, void, arg0);
    s32 temp_r3;

    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x021F2304);
        gabi::call<s32>(0x021F2BF8);
        gabi::call<s32>(0x021F2B1C, 0);
        temp_r3 = gabi::call<s32>(0x021F26E4, gabi::call<s32>(0x0211E564, arg0));
        gabi::call<s32>(0x021F6AC0, temp_r3);
        gabi::call<s32>(0x021F2314, temp_r3);
    }
    if (gabi::call<s32>(0x021F23B0) != 0) {
        gabi::call<s32>(0x021F275C);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 0);
}

VERIFY(0x024871B0, func_024871B0);
