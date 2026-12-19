#include "paintsplash.h"
#include "g_globals.h"

static void func_0230C674(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230C674, void, arg0);
    gabi::call<void>(0x0230C498, arg0);
    gabi::call<void>(0x025A2740, 0x10036298, (f32)gabi::cpu->f[1].ps0, g_10036290.get(), g_10036294.get());
}

VERIFY(0x0230C674, func_0230C674);
