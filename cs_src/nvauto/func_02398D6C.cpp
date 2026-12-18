#include "paintsplash.h"

static void func_02398D6C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02398D6C, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x16C, farg0);
}

VERIFY(0x02398D6C, func_02398D6C);
