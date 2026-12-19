#include "paintsplash.h"
#include "g_globals.h"

static void func_0248C620()
{
    PAINTSPLASH_FUNC(0x0248C620, void);
    gabi::store<f32>(g_100B5EC8.get() + 0x118, g_10051EEC.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0248C620, func_0248C620);
