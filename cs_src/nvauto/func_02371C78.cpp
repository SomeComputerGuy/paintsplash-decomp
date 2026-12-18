#include "paintsplash.h"

static void func_02371C78(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02371C78, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x60, farg0);
}

VERIFY(0x02371C78, func_02371C78);
