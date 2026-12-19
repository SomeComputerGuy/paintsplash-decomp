#include "paintsplash.h"
#include "g_globals.h"

static void func_024C0FD0(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024C0FD0, void, arg0, arg1, farg0);
    gabi::call<s32>(0x025A43D4, arg0, gabi::call<s32>(0x0211E564, arg1), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024C0FD0, func_024C0FD0);
