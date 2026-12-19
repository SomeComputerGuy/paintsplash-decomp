#include "paintsplash.h"
#include "g_globals.h"

static void func_024579EC(f32 farg0)
{
    PAINTSPLASH_FUNC(0x024579EC, void, farg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x024579E0, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, temp_r31);
}

VERIFY(0x024579EC, func_024579EC);
