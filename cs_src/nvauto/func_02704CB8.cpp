#include "paintsplash.h"

static void func_02704CB8(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704CB8, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x4C, farg0);
}

VERIFY(0x02704CB8, func_02704CB8);
