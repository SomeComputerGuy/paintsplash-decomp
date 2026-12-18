#include "paintsplash.h"

static void func_021C75A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C75A8, void, arg0);
    gabi::call<void>(0x021C888C, gabi::load<s32>(arg0 + 0x98));
}

VERIFY(0x021C75A8, func_021C75A8);
