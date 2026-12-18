#include "paintsplash.h"

static void func_0246CA00(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0246CA00, void, arg0, arg1, farg0, farg1);
    gabi::call<void>(0x02413868, arg0, arg1, farg0, farg1);
}

VERIFY(0x0246CA00, func_0246CA00);
