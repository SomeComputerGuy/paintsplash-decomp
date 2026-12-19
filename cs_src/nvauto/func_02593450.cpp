#include "paintsplash.h"
#include "g_globals.h"

static void func_02593450(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02593450, void, arg0, arg1, farg0, farg1);
    gabi::call<s32>(0x0265BA08, gabi::call<s32>(0x0265E8E0), arg0, arg1, farg0, farg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02593450, func_02593450);
