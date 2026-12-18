#include "paintsplash.h"

static void func_022633C4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022633C4, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x300, farg0);
}

VERIFY(0x022633C4, func_022633C4);
