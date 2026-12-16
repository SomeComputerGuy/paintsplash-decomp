#include "paintsplash.h"

static void func_0241C52C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0241C52C, void, arg0);
    if (gabi::load<s32>(arg0 + 0x24) != 0) {
        if (gabi::call<s32>(0x025E4604, arg0) != 0) {
            gabi::call<s32>(0x025ECA30, gabi::call<s32>(0x025E4604, arg0));
        }
        gabi::call<s32>(0x0238DCCC, gabi::load<s32>(arg0 + 0x24), 0x10044E3C, 0, 0);
        gabi::store<s8>(arg0 + 0x29, (s8)1);
    }
}

VERIFY(0x0241C52C, func_0241C52C);
