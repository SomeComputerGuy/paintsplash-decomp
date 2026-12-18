#include "paintsplash.h"

static void func_0229D650(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0229D650, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x2C, farg0);
}

VERIFY(0x0229D650, func_0229D650);
