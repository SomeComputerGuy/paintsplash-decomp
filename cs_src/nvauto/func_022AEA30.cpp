#include "paintsplash.h"

static void func_022AEA30(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AEA30, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x68, farg0);
}

VERIFY(0x022AEA30, func_022AEA30);
