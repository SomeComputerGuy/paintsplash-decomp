#include "paintsplash.h"

static void func_023C5074(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C5074, void, arg0);
    gabi::call<void>(0x0241406C, gabi::load<s32>(arg0 + 0x10));
}

VERIFY(0x023C5074, func_023C5074);
