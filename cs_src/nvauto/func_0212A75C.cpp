#include "paintsplash.h"

static void func_0212A75C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0212A75C, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x110, farg0);
}

VERIFY(0x0212A75C, func_0212A75C);
