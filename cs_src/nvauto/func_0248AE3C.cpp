#include "paintsplash.h"

static void func_0248AE3C(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0248AE3C, void, farg0, farg1, farg2);
    gabi::call<void>(0x02131C90, farg0, farg1, farg2);
}

VERIFY(0x0248AE3C, func_0248AE3C);
