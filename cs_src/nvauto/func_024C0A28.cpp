#include "paintsplash.h"
#include "g_globals.h"

static void func_024C0A28(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024C0A28, void, arg0, farg0);
    gabi::call<s32>(0x025A9E40, gabi::load<s32>(g_100B5F2C.get() + 0x37C), gabi::call<s32>(0x0211E564, arg0), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024C0A28, func_024C0A28);
