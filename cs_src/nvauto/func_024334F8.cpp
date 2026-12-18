#include "paintsplash.h"

static void func_024334F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024334F8, void, arg0);
    gabi::call<void>(0x02437258, gabi::load<s32>(arg0 + 0x28));
}

VERIFY(0x024334F8, func_024334F8);
