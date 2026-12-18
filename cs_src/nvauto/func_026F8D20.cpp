#include "paintsplash.h"

static void func_026F8D20(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026F8D20, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x13C, farg0);
}

VERIFY(0x026F8D20, func_026F8D20);
