#include "paintsplash.h"

static void func_0273B9E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0273B9E0, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B191C);
    gabi::call<void>(0x0273E91C, arg0 + 0x30);
    gabi::call<void>(0x0273DE0C, arg0 + 0x148);
    gabi::call<void>(0x0273B9A8, arg0);
}

VERIFY(0x0273B9E0, func_0273B9E0);
