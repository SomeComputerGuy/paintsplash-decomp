#include "paintsplash.h"
#include "g_globals.h"

static void func_0248C6EC()
{
    PAINTSPLASH_FUNC(0x0248C6EC, void);
    gabi::store<f32>(g_100B5EC8.get() + 0x114, g_10051E54.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0248C6EC, func_0248C6EC);
