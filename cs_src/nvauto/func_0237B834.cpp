#include "paintsplash.h"

static void func_0237B834(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0237B834, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0xE2, arg1);
}

VERIFY(0x0237B834, func_0237B834);
