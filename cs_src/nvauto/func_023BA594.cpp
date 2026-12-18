#include "paintsplash.h"

static void func_023BA594(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BA594, void, arg0);
    gabi::call<void>(0x0238C0D8, arg0, 0);
}

VERIFY(0x023BA594, func_023BA594);
