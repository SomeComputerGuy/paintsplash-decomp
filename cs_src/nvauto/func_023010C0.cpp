#include "paintsplash.h"

static void func_023010C0()
{
    PAINTSPLASH_FUNC(0x023010C0, void);
    gabi::call<s32>(0x0223E69C, gabi::load<s32>(gabi::load<u32>(gabi::call<s32>(0x023006D0) + 0x1BC)));
}

VERIFY(0x023010C0, func_023010C0);
