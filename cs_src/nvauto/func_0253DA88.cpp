#include "paintsplash.h"
#include "g_globals.h"

static void func_0253DA88()
{
    PAINTSPLASH_FUNC(0x0253DA88, void);
    gabi::call<s32>(0x022B67D0, (s32)g_100B5EEC.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0253DA88, func_0253DA88);
