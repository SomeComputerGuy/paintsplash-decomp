#include "paintsplash.h"

static void func_021B606C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B606C, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x2F4C, arg1);
}

VERIFY(0x021B606C, func_021B606C);
