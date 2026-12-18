#include "paintsplash.h"

static void func_022A0110(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A0110, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x30, farg0);
}

VERIFY(0x022A0110, func_022A0110);
