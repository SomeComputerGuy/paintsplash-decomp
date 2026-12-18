#include "paintsplash.h"

static void func_02286C58(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02286C58, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x50, farg0);
}

VERIFY(0x02286C58, func_02286C58);
