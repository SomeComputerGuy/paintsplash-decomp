#include "paintsplash.h"

static void func_022AA96C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AA96C, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x40, farg0);
}

VERIFY(0x022AA96C, func_022AA96C);
