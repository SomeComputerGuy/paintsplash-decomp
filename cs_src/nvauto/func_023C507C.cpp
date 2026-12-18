#include "paintsplash.h"

static void func_023C507C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C507C, void, arg0);
    gabi::call<void>(0x024140A0, gabi::load<s32>(arg0 + 0x10));
}

VERIFY(0x023C507C, func_023C507C);
