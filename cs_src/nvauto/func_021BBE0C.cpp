#include "paintsplash.h"

static void func_021BBE0C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021BBE0C, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x3158, arg1);
}

VERIFY(0x021BBE0C, func_021BBE0C);
