#include "paintsplash.h"

static void func_02263490(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02263490, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x364, farg0);
}

VERIFY(0x02263490, func_02263490);
