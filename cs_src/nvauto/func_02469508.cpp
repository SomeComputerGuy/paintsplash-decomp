#include "paintsplash.h"

static f32 func_02469508(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02469508, f32, farg0);
    return __builtin_fabsf(farg0);
}

VERIFY(0x02469508, func_02469508);
