#include "paintsplash.h"

static void func_021EE62C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021EE62C, void, arg0);
    s32 temp_r11;
    s32 callRet0;

    if (gabi::load<s32>(arg0 + 0xC) == 0) {
        gabi::call<void>(0x021EE510, arg0, 0);
        gabi::call<void>(0x021EE550, arg0);
    }
    gabi::call<void>(0xC0004888, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(arg0) + 0x28, 0x10DC);
    gabi::call<void>(0xC0004888, gabi::load<s32>(0x100B5F54u), gabi::load<s32>(arg0) + 0x1108, 0x9D8);
    gabi::call<void>(0xC0004888, 0x101280DC, gabi::load<s32>(arg0) + 0x6940, 0x1BE4);
    temp_r11 = gabi::load<s32>(arg0);
    callRet0 = gabi::call<s32>(0x021EDCC4, temp_r11);
    if (callRet0 == 0) {
        gabi::call<void>(0x021EDC28, temp_r11, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B5F54u), temp_r11 + 0x1AE0, 0x101280DC);
    }
}

VERIFY(0x021EE62C, func_021EE62C);
