#include "paintsplash.h"

static void func_022633D4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022633D4, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x308, farg0);
}

VERIFY(0x022633D4, func_022633D4);
