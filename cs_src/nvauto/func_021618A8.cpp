#include "paintsplash.h"

static void func_021618A8(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021618A8, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x57D8, farg0);
}

VERIFY(0x021618A8, func_021618A8);
