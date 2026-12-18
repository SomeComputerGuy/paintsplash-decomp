#include "paintsplash.h"

static void func_02146058(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02146058, void, arg0, arg1);
    gabi::call<void>(0x0222E624, arg0 + 0x1EC, arg1);
}

VERIFY(0x02146058, func_02146058);
