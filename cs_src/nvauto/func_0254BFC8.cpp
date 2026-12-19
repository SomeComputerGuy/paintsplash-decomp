#include "paintsplash.h"
#include "g_globals.h"

static void func_0254BFC8(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0254BFC8, void, arg0, farg0, farg1, farg2);
    gabi::call<s32>(0x022C5464, gabi::call<s32>(0x0226DBCC, arg0), farg0, farg1, farg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0254BFC8, func_0254BFC8);
