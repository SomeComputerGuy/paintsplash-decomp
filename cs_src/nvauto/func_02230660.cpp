#include "paintsplash.h"

static void func_02230660(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02230660, void, arg0);
    gabi::call<void>(0xC0004510, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x02230660, func_02230660);
