#include "paintsplash.h"

static void func_025EC8CC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025EC8CC, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x19FC, farg0);
}

VERIFY(0x025EC8CC, func_025EC8CC);
