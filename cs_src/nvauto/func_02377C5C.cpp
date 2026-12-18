#include "paintsplash.h"

static void func_02377C5C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02377C5C, void, arg0, arg1, arg2);
    gabi::call<void>(0x02377C54, arg0, arg1, arg2, 0);
}

VERIFY(0x02377C5C, func_02377C5C);
