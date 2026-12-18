#include "paintsplash.h"

static void func_022540B0(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x022540B0, void, arg0, farg0, farg1);
    gabi::store<f32>(arg0 + 0x30, farg1);
}

VERIFY(0x022540B0, func_022540B0);
