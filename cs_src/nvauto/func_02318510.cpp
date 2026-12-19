#include "paintsplash.h"
#include "g_globals.h"

static void func_02318510(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02318510, void, arg0);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    temp_r31 = gabi::call<s32>(0x02320708, temp_r3);
    gabi::call<s32>(0x02320710, temp_r3, arg0);
    gabi::call<s32>(0x023176D4, arg0);
    gabi::call<s32>(0x02317738, arg0, temp_r31);
    if (temp_r31 != 0) {
        gabi::call<s32>(0x023176C0, temp_r31, arg0);
    }
}

VERIFY(0x02318510, func_02318510);
