#include "paintsplash.h"

static void func_021DCA40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021DCA40, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = gabi::load<s32>(arg0 + 0x50);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0241413C, temp_r3);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0x5C);
    gabi::store<s32>(arg0 + 0x50, 0);
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x0241413C, temp_r3_2);
    }
    gabi::store<s32>(arg0 + 0x54, 0);
    gabi::store<s32>(arg0 + 0x48, 0);
    gabi::store<s32>(arg0 + 0x5C, 0);
    gabi::store<s32>(arg0 + 0x4C, 0);
    gabi::store<s32>(arg0 + 0x58, 0);
}

VERIFY(0x021DCA40, func_021DCA40);
