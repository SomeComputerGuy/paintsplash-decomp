#include "paintsplash.h"
#include "g_globals.h"

static void func_02457AB8(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02457AB8, void, arg0, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x024578C4, arg0, farg0);
}

VERIFY(0x02457AB8, func_02457AB8);
