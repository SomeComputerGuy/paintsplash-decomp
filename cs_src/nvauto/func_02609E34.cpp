#include "paintsplash.h"

static void func_02609E34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02609E34, void, arg0);
    s32 temp_r4;

    gabi::call<s32>(0x0262F958, arg0 + 0x10);
    gabi::call<s32>(0x0262F958, arg0 + 0x108);
    gabi::call<s32>(0x0262F958, arg0 + 0x200);
    temp_r4 = gabi::load<s32>(arg0);
    if (temp_r4 != 0) {
        gabi::call<s32>(0x0262E920, gabi::load<s32>(0x100B5F74u), temp_r4);
        gabi::store<s32>(arg0, 0);
    }
}

VERIFY(0x02609E34, func_02609E34);
