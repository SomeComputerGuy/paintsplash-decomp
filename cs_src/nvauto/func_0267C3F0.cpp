#include "paintsplash.h"

static void func_0267C3F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267C3F0, void, arg0);
    if (gabi::load<s32>(arg0 + 0xC) != 0) {
        gabi::call<s32>(0x0267C310);
    }
    gabi::call<s32>(0x0267C310);
}

VERIFY(0x0267C3F0, func_0267C3F0);
