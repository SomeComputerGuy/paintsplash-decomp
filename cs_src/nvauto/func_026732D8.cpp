#include "paintsplash.h"

static void func_026732D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026732D8, void, arg0);
    gabi::call<void>(0x0233A9A8, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x026732D8, func_026732D8);
