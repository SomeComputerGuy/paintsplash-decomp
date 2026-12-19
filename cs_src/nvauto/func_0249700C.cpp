#include "paintsplash.h"
#include "g_globals.h"

static void func_0249700C(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0249700C, void, arg0, arg1, farg0);
    gabi::call<s32>(0x0212AFD4, gabi::load<s32>(g_100B5F40.get() + 0x7C), 0, gabi::call<s32>(0x0211E564, arg0), arg1, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0249700C, func_0249700C);
