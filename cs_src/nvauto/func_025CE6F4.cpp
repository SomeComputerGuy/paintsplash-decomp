#include "paintsplash.h"

static void func_025CE6F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025CE6F4, void, arg0, arg1);
    if (gabi::call<s32>(0x025D8B7C, arg0) == 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x72) != 0) {
            if (gabi::load<u32>(arg0 + 0x5C) == (u32)arg1) {
                gabi::call<s32>(0x025CC81C, arg0);
                gabi::call<s32>(0x025D9DD4, arg0);
            }
        } else {
            gabi::call<s32>(0x025DA6A8, arg0, arg1);
        }
    }
}

VERIFY(0x025CE6F4, func_025CE6F4);
