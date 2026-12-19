#include "paintsplash.h"
#include "g_globals.h"

static void func_0259302C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0259302C, void, arg0, arg1);
    gabi::call<s32>(0x02666BD4, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x28), arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0259302C, func_0259302C);
