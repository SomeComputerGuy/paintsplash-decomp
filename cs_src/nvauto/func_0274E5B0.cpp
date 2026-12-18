#include "paintsplash.h"

static f64 func_0274E5B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0274E5B0, f64, arg0);
    return (f64)(f32)(f64)(s32)(arg0 ^ 0x80000000u ^ 0x80000000u);
}

VERIFY(0x0274E5B0, func_0274E5B0);
