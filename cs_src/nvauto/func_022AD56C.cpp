#include "paintsplash.h"

static void func_022AD56C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AD56C, void, arg0, farg0);
    gabi::call<void>(0x022AA974, gabi::load<s32>(arg0 + 0x40), farg0);
}

VERIFY(0x022AD56C, func_022AD56C);
