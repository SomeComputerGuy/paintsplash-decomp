#include "paintsplash.h"

static void func_0216DF68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216DF68, void, arg0);
    if (gabi::load<s32>(arg0 + 0x10) == 1) {
        gabi::call<s32>(0x0216D144, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 2) {
        gabi::call<s32>(0x0216D290, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 3) {
        gabi::call<s32>(0x0216D8BC, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 4) {
        gabi::call<s32>(0x0216DEF4, arg0);
    }
}

VERIFY(0x0216DF68, func_0216DF68);
