#include "paintsplash.h"

static void func_0241479C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0241479C, void, arg0);
    gabi::call<void>(0xC0004518, gabi::load<s32>(arg0));
}

VERIFY(0x0241479C, func_0241479C);
