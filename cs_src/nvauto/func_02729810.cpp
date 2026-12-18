#include "paintsplash.h"

static void func_02729810(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02729810, void, arg0);
    gabi::call<void>(0x0272978C, arg0);
}

VERIFY(0x02729810, func_02729810);
