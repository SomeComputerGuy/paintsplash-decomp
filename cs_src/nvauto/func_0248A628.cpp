#include "paintsplash.h"
#include "g_globals.h"

static void func_0248A628(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248A628, void, arg0);
    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x0212F0AC, (s32)g_100B5F40.get());
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 0);
        return;
    }
    gabi::call<s32>(0x0212EF60, (s32)g_100B5F40.get(), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0248A628, func_0248A628);
