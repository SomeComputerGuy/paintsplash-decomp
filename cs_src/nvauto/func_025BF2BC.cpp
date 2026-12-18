#include "paintsplash.h"

static void func_025BF2BC(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025BF2BC, void, arg0, farg0, farg1, farg2);
    gabi::call<void>(0x025BF28C, arg0 - 0x10, farg0, farg1, farg2);
}

VERIFY(0x025BF2BC, func_025BF2BC);
