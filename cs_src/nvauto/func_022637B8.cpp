#include "paintsplash.h"

static void func_022637B8(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022637B8, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x374, farg0);
}

VERIFY(0x022637B8, func_022637B8);
