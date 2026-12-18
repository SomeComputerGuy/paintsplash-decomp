#include "paintsplash.h"

static void func_025BA46C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025BA46C, void, arg0);
    gabi::call<void>(0x025BA190, arg0, gabi::load<s32>(arg0 + 0xC));
}

VERIFY(0x025BA46C, func_025BA46C);
