#include "paintsplash.h"
#include "g_globals.h"

static void func_0224FFE4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224FFE4, void, arg0, arg1);
    s32 temp_r28;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = (s32)g_100B5EF0.get();
    if (temp_r3 != 0) {
        temp_r28 = gabi::call<s32>(0x02324180, temp_r3);
        temp_r30 = gabi::call<s32>(0x0232418C, (s32)g_100B5EF0.get());
        temp_r31 = gabi::call<s32>(0x02324178, (s32)g_100B5EF0.get());
        gabi::call<s32>(0x0224FF54, arg1, temp_r31, temp_r28, temp_r30, gabi::call<s32>(0x02324198, (s32)g_100B5EF0.get()));
    }
}

VERIFY(0x0224FFE4, func_0224FFE4);
