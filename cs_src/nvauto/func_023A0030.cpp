#include "paintsplash.h"

static void func_023A0030(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023A0030, void, arg0);
    gabi::call<void>(0x0239FC10, arg0, 1);
}

VERIFY(0x023A0030, func_023A0030);
