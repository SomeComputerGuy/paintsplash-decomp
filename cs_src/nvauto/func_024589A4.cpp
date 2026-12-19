#include "paintsplash.h"
#include "g_globals.h"

static void func_024589A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024589A4, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x021155A8, gabi::load<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x30) + arg0 * 0x10);
}

VERIFY(0x024589A4, func_024589A4);
