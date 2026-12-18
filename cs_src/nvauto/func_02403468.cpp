#include "paintsplash.h"

static void func_02403468(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02403468, void, arg0);
    gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0));
}

VERIFY(0x02403468, func_02403468);
