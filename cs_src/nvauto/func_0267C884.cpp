#include "paintsplash.h"

static void func_0267C884(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267C884, void, arg0);
    if (gabi::load<s32>(arg0 + 0xC) != 0) {
        gabi::call<s32>(0x0267C310);
    }
    gabi::call<s32>(0x0267C310);
}

VERIFY(0x0267C884, func_0267C884);
