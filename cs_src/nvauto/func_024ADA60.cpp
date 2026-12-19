#include "paintsplash.h"
#include "g_globals.h"

static void func_024ADA60()
{
    PAINTSPLASH_FUNC(0x024ADA60, void);
    s32 temp_r31;

    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x022DECC0, (s32)g_100B5F04.get());
    }
    temp_r31 = gabi::call<s32>(0x022DEB60, (s32)g_100B5F04.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, temp_r31);
}

VERIFY(0x024ADA60, func_024ADA60);
