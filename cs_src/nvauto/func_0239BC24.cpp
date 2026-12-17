#include "paintsplash.h"

static void func_0239BC24(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0239BC24, void, arg0, arg1);
    s32 temp_r3;

    if (gabi::load<s32>(arg0 + 0xB8) != 0 && (s32)gabi::load<u8>(arg0 + 0xC0) != 0) {
        gabi::store<u8>(arg0 + 0xC0, 0u);
        if (gabi::call<s32>(0x0239BA50, gabi::load<s32>(arg0 + 0xB4)) != 0) {
            temp_r3 = gabi::load<s32>(arg0 + 0xBC);
            if (temp_r3 != 0) {
                gabi::call<s32>(0x0239B588, temp_r3);
            }
            gabi::call<s32>(0x0235A8CC, gabi::load<s32>(arg0 + 0xB4));
        }
    }
}

VERIFY(0x0239BC24, func_0239BC24);
