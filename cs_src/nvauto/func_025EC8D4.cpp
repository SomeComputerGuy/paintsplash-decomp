#include "paintsplash.h"

static void func_025EC8D4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025EC8D4, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x1A00, farg0);
}

VERIFY(0x025EC8D4, func_025EC8D4);
