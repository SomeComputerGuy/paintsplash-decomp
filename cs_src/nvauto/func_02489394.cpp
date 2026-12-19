#include "paintsplash.h"
#include "g_globals.h"

static void func_02489394(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02489394, void, arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0212EA7C, (s32)g_100B5F40.get(), arg0, arg1);
}

VERIFY(0x02489394, func_02489394);
