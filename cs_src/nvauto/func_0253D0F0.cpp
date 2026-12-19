#include "paintsplash.h"
#include "g_globals.h"

static void func_0253D0F0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0253D0F0, void, arg0, arg1, arg2);
    u32 temp_r31;

    temp_r31 = g_100B5EEC.get();
    if ((s32)gabi::load<u8>(gabi::load<u32>(temp_r31 + 0xB0) + 0x7849) == 0 && (s32)g_100B5A24.get() != 0) {
        gabi::call<s32>(0x022B65B4, (s32)temp_r31, gabi::call<s32>(0x0211E564, arg0));
        gabi::call<s32>(0x022B65BC, (s32)g_100B5EEC.get(), gabi::call<s32>(0x0211E564, arg0));
        gabi::call<s32>(0x022B65C4, (s32)g_100B5EEC.get(), gabi::call<s32>(0x0211E564, arg0), arg1);
        gabi::store<s8>(g_100B5F3C.get() + 5, (s8)arg2);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0253D0F0, func_0253D0F0);
