#include "paintsplash.h"

static void func_02261DA8(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02261DA8, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x354, farg0);
}

VERIFY(0x02261DA8, func_02261DA8);
