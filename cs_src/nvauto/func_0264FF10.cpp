#include "paintsplash.h"

static void func_0264FF10(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0264FF10, void, arg0);
    gabi::call<void>(0x0264EFAC, arg0, 0);
}

VERIFY(0x0264FF10, func_0264FF10);
