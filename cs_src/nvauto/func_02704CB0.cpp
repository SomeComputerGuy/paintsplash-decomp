#include "paintsplash.h"

static void func_02704CB0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704CB0, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x48, farg0);
}

VERIFY(0x02704CB0, func_02704CB0);
