#include "paintsplash.h"
#include "g_globals.h"

static void func_0247ABE8(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0247ABE8, void, arg0, arg1, farg0);
    gabi::call<s32>(0x025A3070, arg0, gabi::call<s32>(0x0211E564, arg1), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0247ABE8, func_0247ABE8);
