#include "paintsplash.h"

static void func_02415730(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02415730, void, arg0, arg1);
    gabi::call<void>(0x02415170, arg1);
}

VERIFY(0x02415730, func_02415730);
