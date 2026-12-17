#include "paintsplash.h"

static void func_0223756C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0223756C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x34, 0x10028784);
        gabi::call<s32>(0x0262F958, arg0 + 0x78);
        gabi::call<s32>(0x0262E920, gabi::load<s32>(0x100B5F74u), gabi::load<s32>(arg0 + 0x50));
        gabi::call<s32>(0x0274616C, gabi::load<s32>(arg0 + 0x70), -1, 0x24, 0, 1);
        gabi::call<s32>(0x0262FB98, arg0 + 0x78, 2);
        gabi::call<s32>(0x025E05A0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x02414164, arg0);
        }
    }
}

VERIFY(0x0223756C, func_0223756C);
