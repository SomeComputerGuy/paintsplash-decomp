#include "paintsplash.h"
#include "g_globals.h"

static void func_0258CC58(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0258CC58, void, arg0, arg1, arg2, arg3);
    s32 temp_r28;

    temp_r28 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<s32>(0x0260888C, gabi::call<s32>(0x02608E54, (s32)g_100B5F78.get() + 0x340, 0xB, 0, g_10082E94.get()), temp_r28, arg1, arg2, arg3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0258CC58, func_0258CC58);
