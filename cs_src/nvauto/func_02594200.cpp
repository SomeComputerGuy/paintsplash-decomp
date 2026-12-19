#include "paintsplash.h"
#include "g_globals.h"

static void func_02594200(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02594200, void, arg0, arg1, farg0);
    s32 temp_r30;
    s32 temp_r3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r30 = gabi::call<s32>(0x0211E564, arg0);
    temp_r3 = gabi::call<s32>(0x02658F0C, gabi::call<s32>(0x0265E8E0), temp_r30);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x026617D0, temp_r3, arg1, farg0);
    }
}

VERIFY(0x02594200, func_02594200);
