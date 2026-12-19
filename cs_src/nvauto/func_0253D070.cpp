#include "paintsplash.h"
#include "g_globals.h"

static void func_0253D070(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0253D070, void, arg0);
    s32 temp_r31;

    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x022B6610, (s32)g_100B5EEC.get(), gabi::call<s32>(0x0211E564, arg0));
    }
    temp_r31 = gabi::call<s32>(0x022B66D8, (s32)g_100B5EEC.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, temp_r31);
}

VERIFY(0x0253D070, func_0253D070);
