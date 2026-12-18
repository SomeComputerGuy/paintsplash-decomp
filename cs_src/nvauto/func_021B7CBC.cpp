#include "paintsplash.h"

static void func_021B7CBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B7CBC, void, arg0);
    gabi::call<void>(0x021B7B5C, arg0 - 8);
}

VERIFY(0x021B7CBC, func_021B7CBC);
