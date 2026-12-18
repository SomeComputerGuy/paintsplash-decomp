#include "paintsplash.h"

static void func_0236E378(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0236E378, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x7C, farg0);
}

VERIFY(0x0236E378, func_0236E378);
