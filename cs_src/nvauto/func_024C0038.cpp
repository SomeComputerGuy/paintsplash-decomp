#include "paintsplash.h"
#include "g_globals.h"

static void func_024C0038(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x024C0038, void, arg0, farg0, farg1, farg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x025A4064, gabi::call<s32>(0x0211E564, arg0), farg0, farg1, farg2);
}

VERIFY(0x024C0038, func_024C0038);
