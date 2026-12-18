#include "paintsplash.h"

static void func_02414794(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02414794, void, arg0);
    gabi::call<void>(0xC0004590, gabi::load<s32>(arg0));
}

VERIFY(0x02414794, func_02414794);
