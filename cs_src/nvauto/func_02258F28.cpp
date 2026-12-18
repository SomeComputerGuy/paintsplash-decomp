#include "paintsplash.h"

static void func_02258F28(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02258F28, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x28, farg0);
}

VERIFY(0x02258F28, func_02258F28);
