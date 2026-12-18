#include "paintsplash.h"

static void func_022526CC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022526CC, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x1C, farg0);
}

VERIFY(0x022526CC, func_022526CC);
