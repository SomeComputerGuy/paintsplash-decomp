#include "paintsplash.h"

static void func_02344B70(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02344B70, void, arg0, arg1);
    gabi::call<void>(0x0234F290, arg0 + 0x3C0, arg1);
}

VERIFY(0x02344B70, func_02344B70);
