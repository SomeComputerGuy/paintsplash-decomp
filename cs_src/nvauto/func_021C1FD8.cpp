#include "paintsplash.h"

static void func_021C1FD8(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C1FD8, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x30AC, farg0);
}

VERIFY(0x021C1FD8, func_021C1FD8);
