#include "paintsplash.h"
#include "g_globals.h"

static void func_02591E10(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02591E10, void, arg0, arg1);
    gabi::call<s32>(0x0263E58C, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0xC), arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02591E10, func_02591E10);
