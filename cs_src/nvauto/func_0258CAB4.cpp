#include "paintsplash.h"
#include "g_globals.h"

static void func_0258CAB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0258CAB4, void, arg0);
    gabi::call<s32>(0x02608E54, (s32)g_100B5F78.get() + 0x340, 4, arg0, g_10082E94.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0258CAB4, func_0258CAB4);
