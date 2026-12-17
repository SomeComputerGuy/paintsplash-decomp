#include "paintsplash.h"

static void func_02179258(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02179258, void, arg0);
    if (gabi::load<s32>(arg0 + 0x10) == 1) {
        gabi::call<s32>(0x02178BC8, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 2) {
        gabi::call<s32>(0x02178C70, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 3) {
        gabi::call<s32>(0x02178EFC, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 4) {
        gabi::call<s32>(0x02179118, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 5) {
        gabi::call<s32>(0x0217924C, arg0);
    }
}

VERIFY(0x02179258, func_02179258);
