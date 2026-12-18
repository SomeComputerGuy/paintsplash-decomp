#include "paintsplash.h"

static void func_0226195C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0226195C, void, arg0, farg0);
    gabi::call<void>(0x022615CC, arg0, 1, farg0);
}

VERIFY(0x0226195C, func_0226195C);
