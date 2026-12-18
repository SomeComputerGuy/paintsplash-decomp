#include "paintsplash.h"

static void func_0212ADF0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0212ADF0, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x164, farg0);
}

VERIFY(0x0212ADF0, func_0212ADF0);
