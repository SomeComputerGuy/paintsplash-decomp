#include "paintsplash.h"

static void func_0246CA40(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0246CA40, void, arg0, farg0, farg1);
    gabi::call<void>(0x02413C98, arg0, farg0, farg1);
}

VERIFY(0x0246CA40, func_0246CA40);
