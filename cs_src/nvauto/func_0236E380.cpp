#include "paintsplash.h"

static void func_0236E380(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0236E380, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x80, farg0);
}

VERIFY(0x0236E380, func_0236E380);
