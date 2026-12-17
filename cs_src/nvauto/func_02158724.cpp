#include "paintsplash.h"

static void func_02158724(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02158724, void, arg0);
    s32 temp_r3;

    if ((gabi::load<s32>(arg0 + 0x218) | gabi::load<s32>(arg0 + 0x21C)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x218) != 0) {
        temp_r3 = gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x218));
        if (gabi::call<s32>(0x02163ED0, temp_r3, 0x1001B178) != 0) {
            gabi::call<s32>(0x021612D0, temp_r3, 0x1001B178, 1, 0, 0);
        }
    }
}

VERIFY(0x02158724, func_02158724);
