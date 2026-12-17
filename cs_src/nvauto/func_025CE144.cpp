#include "paintsplash.h"

static void func_025CE144(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025CE144, void, arg0, farg0);
    if (gabi::call<s32>(0x025D8B7C, arg0) == 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x72) != 0) {
            gabi::call<s32>(0x025CDD24, arg0, farg0);
            gabi::call<s32>(0x025D9DD4, arg0);
            return;
        }
        gabi::call<s32>(0x025DA600, arg0, farg0);
    }
}

VERIFY(0x025CE144, func_025CE144);
