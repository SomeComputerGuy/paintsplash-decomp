#include "paintsplash.h"

static void func_022AE520(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AE520, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x24, farg0);
}

VERIFY(0x022AE520, func_022AE520);
