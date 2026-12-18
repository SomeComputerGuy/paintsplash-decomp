#include "paintsplash.h"

static void func_02230668(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02230668, void, arg0);
    gabi::call<void>(0xC0004568, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x02230668, func_02230668);
