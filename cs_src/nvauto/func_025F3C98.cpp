#include "paintsplash.h"

static void func_025F3C98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025F3C98, void, arg0);
    gabi::call<void>(0x0242660C, gabi::load<s32>(arg0 + 0x70));
}

VERIFY(0x025F3C98, func_025F3C98);
