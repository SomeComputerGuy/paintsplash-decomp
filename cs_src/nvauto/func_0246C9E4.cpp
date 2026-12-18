#include "paintsplash.h"

static void func_0246C9E4(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4)
{
    PAINTSPLASH_FUNC(0x0246C9E4, void, arg0, farg0, farg1, farg2, farg3, farg4);
    gabi::call<void>(0x024134B4, arg0, farg0, farg1, farg2, farg3, farg4);
}

VERIFY(0x0246C9E4, func_0246C9E4);
