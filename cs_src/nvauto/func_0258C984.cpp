#include "paintsplash.h"
#include "g_globals.h"

static void func_0258C984()
{
    PAINTSPLASH_FUNC(0x0258C984, void);
    s32 temp_r31;

    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x024176D4, (s32)g_100B5F6C.get());
    }
    temp_r31 = gabi::call<s32>(0x02417110, (s32)g_100B5F6C.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, temp_r31 ^ 1);
}

VERIFY(0x0258C984, func_0258C984);
