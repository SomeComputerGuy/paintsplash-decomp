#include "paintsplash.h"

static void func_0229699C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0229699C, void, arg0, farg0);
    gabi::call<void>(0x0229698C, arg0 + 0x60, farg0);
}

VERIFY(0x0229699C, func_0229699C);
