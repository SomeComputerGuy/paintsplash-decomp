#include "paintsplash.h"

static void func_0224FFE4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224FFE4, void, arg0, arg1);
    s32 temp_r28;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(0x100B5EF0u);
    if (temp_r3 != 0) {
        temp_r28 = gabi::call<s32>(0x02324180, temp_r3);
        temp_r30 = gabi::call<s32>(0x0232418C, gabi::load<s32>(0x100B5EF0u));
        temp_r31 = gabi::call<s32>(0x02324178, gabi::load<s32>(0x100B5EF0u));
        gabi::call<s32>(0x0224FF54, arg1, temp_r31, temp_r28, temp_r30, gabi::call<s32>(0x02324198, gabi::load<s32>(0x100B5EF0u)));
    }
}

VERIFY(0x0224FFE4, func_0224FFE4);
