#include "paintsplash.h"

static void func_023EB1A8(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x023EB1A8, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x28, farg0);
}

VERIFY(0x023EB1A8, func_023EB1A8);
