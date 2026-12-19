#include "paintsplash.h"
#include "g_globals.h"

static s32 func_025DD38C()
{
    PAINTSPLASH_FUNC(0x025DD38C, s32);
    s32 temp_r3;
    s32 temp_r3_2;

    if ((s32)g_100B5EB0.get() != 0 && (((temp_r3 = (s32)g_100B5F2C.get()), temp_r3 == 0 == 0) && (gabi::call<s32>(0x025C3280, temp_r3) == 0 || gabi::call<s32>(0x025A4438) == 0) || ((temp_r3_2 = (s32)g_100B5EEC.get()), temp_r3_2 == 0 == 0) && gabi::call<s32>(0x022B4EA0, temp_r3_2) == 0)) {
        return 1;
    }
    return 0;
}

VERIFY(0x025DD38C, func_025DD38C);
