#include "paintsplash.h"

static void func_025CE62C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025CE62C, void, arg0, farg0);
    if (gabi::call<s32>(0x025D8B7C, arg0) == 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x72) != 0) {
            gabi::call<s32>(0x025CE1D8, arg0, farg0);
            gabi::call<s32>(0x025D9DD4, arg0);
            return;
        }
        if (gabi::call<s32>(0x025DADC0, arg0) == 0 && gabi::call<s32>(0x025DAE1C, arg0) == 0 && gabi::load<s32>(gabi::load<u32>(arg0 + 0x2C) + 0x1DC) == 0) {
            gabi::call<s32>(0x025DA600, arg0, farg0);
        }
    }
}

VERIFY(0x025CE62C, func_025CE62C);
