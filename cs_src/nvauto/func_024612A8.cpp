#include "paintsplash.h"
#include "g_globals.h"

static void func_024612A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024612A8, void, arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02229370, gabi::call<s32>(0x0211E564, arg0), arg1);
}

VERIFY(0x024612A8, func_024612A8);
