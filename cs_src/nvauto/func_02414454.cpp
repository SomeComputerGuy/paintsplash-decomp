#include "paintsplash.h"

static void func_02414454(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02414454, void, arg0);
    gabi::call<void>(0xC0004560, gabi::load<s32>(arg0));
}

VERIFY(0x02414454, func_02414454);
