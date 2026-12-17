#include "paintsplash.h"

static void func_022D764C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022D764C, void, arg0);
    s32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 0x9A1) != 0) {
        temp_r3 = gabi::load<s32>(arg0 + 0xA24);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x022CA224, temp_r3);
        }
        gabi::store<s8>(arg0 + 0x54A, (s8)0);
        gabi::call<s32>(0x0225DFA4, arg0);
        gabi::call<s32>(0x0225FC34, arg0);
        gabi::call<s32>(0x0225B638, arg0);
        gabi::call<s32>(0x0225A9AC, arg0, 0);
    }
}

VERIFY(0x022D764C, func_022D764C);
