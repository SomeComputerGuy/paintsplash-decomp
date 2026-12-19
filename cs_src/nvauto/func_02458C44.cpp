#include "paintsplash.h"
#include "g_globals.h"

static void func_02458C44(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02458C44, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02115570, gabi::load<s32>(gabi::call<s32>(0x02414A40, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x18) + 0xA8) + arg0 * 0x10);
}

VERIFY(0x02458C44, func_02458C44);
