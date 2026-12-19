#include "paintsplash.h"
#include "g_globals.h"

static void func_02461180(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02461180, void, arg0, arg1, farg0, farg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x022290B0, gabi::call<s32>(0x0211E564, arg0), arg1, farg0, farg1);
}

VERIFY(0x02461180, func_02461180);
