#include "paintsplash.h"

static void func_02608710(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02608710, void, arg0);
    gabi::call<s32>(0x02631F64, arg0 + 0x10, 0x1008DBD4, 0, 0, 0);
    gabi::call<s32>(0x0263198C, arg0 + 0x10);
}

VERIFY(0x02608710, func_02608710);
