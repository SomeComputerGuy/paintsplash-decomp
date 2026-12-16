#include "paintsplash.h"

static void func_02479C2C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02479C2C, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x025A2708, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r31);
}

VERIFY(0x02479C2C, func_02479C2C);
