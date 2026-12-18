#include "paintsplash.h"

static void func_02258F18(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02258F18, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x24, farg0);
}

VERIFY(0x02258F18, func_02258F18);
