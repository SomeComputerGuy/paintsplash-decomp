#include "paintsplash.h"

static void func_022633CC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022633CC, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x304, farg0);
}

VERIFY(0x022633CC, func_022633CC);
