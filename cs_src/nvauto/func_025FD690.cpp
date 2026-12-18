#include "paintsplash.h"

static void func_025FD690(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025FD690, void, arg0);
    gabi::call<void>(0x02631A74, gabi::load<s32>(arg0 + 0x64));
}

VERIFY(0x025FD690, func_025FD690);
