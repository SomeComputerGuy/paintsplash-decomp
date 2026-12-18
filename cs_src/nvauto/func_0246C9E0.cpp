#include "paintsplash.h"

static void func_0246C9E0(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x0246C9E0, void, arg0, farg0, farg1, farg2, farg3);
    gabi::call<void>(0x02412A80, arg0, farg0, farg1, farg2, farg3);
}

VERIFY(0x0246C9E0, func_0246C9E0);
