#include "paintsplash.h"

static void func_0212ADF8(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0212ADF8, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x170, farg0);
}

VERIFY(0x0212ADF8, func_0212ADF8);
