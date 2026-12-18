#include "paintsplash.h"

static void func_02414444(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02414444, void, arg0);
    gabi::call<void>(0xC0004580, gabi::load<s32>(arg0));
}

VERIFY(0x02414444, func_02414444);
