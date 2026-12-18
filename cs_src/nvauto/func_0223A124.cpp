#include "paintsplash.h"

static void func_0223A124(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0223A124, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x60, farg0);
}

VERIFY(0x0223A124, func_0223A124);
