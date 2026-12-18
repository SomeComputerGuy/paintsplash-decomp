#include "paintsplash.h"

static void func_02398D50(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02398D50, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x160, farg0);
}

VERIFY(0x02398D50, func_02398D50);
