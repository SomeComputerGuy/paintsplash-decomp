#include "paintsplash.h"

static void func_021B5720(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B5720, void, arg0);
    gabi::call<void>(0x0213C124, arg0 + 0x3B0);
}

VERIFY(0x021B5720, func_021B5720);
