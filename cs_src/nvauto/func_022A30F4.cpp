#include "paintsplash.h"

static void func_022A30F4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A30F4, void, arg0, farg0);
    gabi::store<f32>(arg0 + 8, farg0);
}

VERIFY(0x022A30F4, func_022A30F4);
