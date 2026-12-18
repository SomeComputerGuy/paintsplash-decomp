#include "paintsplash.h"

static void func_02349BF0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02349BF0, void, arg0, arg1);
    gabi::call<void>(0x02413F0C, arg1);
}

VERIFY(0x02349BF0, func_02349BF0);
