#include "paintsplash.h"

static void func_025CE780(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025CE780, void, arg0);
    if (gabi::call<s32>(0x025D8B7C, arg0) == 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x72) != 0) {
            gabi::call<s32>(0x025CC81C, arg0);
            gabi::call<s32>(0x025D9DD4, arg0);
            return;
        }
        gabi::call<s32>(0x025DA6F8, arg0);
    }
}

VERIFY(0x025CE780, func_025CE780);
