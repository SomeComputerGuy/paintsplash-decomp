#include "paintsplash.h"

static void func_023930C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023930C0, void, arg0);
    gabi::call<void>(0x02375A24, gabi::load<s32>(arg0 + 0x14C));
}

VERIFY(0x023930C0, func_023930C0);
