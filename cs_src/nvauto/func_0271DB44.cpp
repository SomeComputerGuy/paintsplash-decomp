#include "paintsplash.h"

static void func_0271DB44(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0271DB44, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B01D8);
    gabi::call<void>(0x02717F58, arg0 + 0x50);
    gabi::call<void>(0x0271DB1C, arg0);
}

VERIFY(0x0271DB44, func_0271DB44);
