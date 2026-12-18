#include "paintsplash.h"

static void func_0261E690(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261E690, void, arg0);
    gabi::call<void>(0x02630134, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x0261E690, func_0261E690);
