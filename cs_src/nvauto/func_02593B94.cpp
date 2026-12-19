#include "paintsplash.h"
#include "g_globals.h"

static void func_02593B94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02593B94, void, arg0);
    gabi::call<s32>(0x02672E08, gabi::load<s32>(gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x28) + arg0 * 4 + 0xB0), 0, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02593B94, func_02593B94);
