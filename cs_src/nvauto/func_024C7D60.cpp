#include "paintsplash.h"
#include "g_globals.h"

static void func_024C7D60(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024C7D60, void, arg0, arg1, arg2);
    s32 temp_r29;

    temp_r29 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x020048C8, gabi::load<s32>(temp_r29 + 0x3360), arg1, arg2);
}

VERIFY(0x024C7D60, func_024C7D60);
