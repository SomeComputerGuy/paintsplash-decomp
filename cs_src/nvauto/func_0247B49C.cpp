#include "paintsplash.h"
#include "g_globals.h"

static void func_0247B49C()
{
    PAINTSPLASH_FUNC(0x0247B49C, void);
    gabi::call<s32>(0x025A2438, gabi::load<f32>(gabi::call<s32>(0x02216C0C, 0x1004EEC0) + 4));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0247B49C, func_0247B49C);
