#include "paintsplash.h"

static void func_025BB9C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025BB9C4, void, arg0);
    if (gabi::load<s32>(arg0 + 0x19C) != 0 && gabi::load<u32>(arg0 + 0x220) == 1) {
        gabi::call<void>(0x025BB8A4, arg0);
    }
}

VERIFY(0x025BB9C4, func_025BB9C4);
