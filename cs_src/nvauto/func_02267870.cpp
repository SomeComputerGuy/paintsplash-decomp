#include "paintsplash.h"

static void func_02267870(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02267870, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x348, farg0);
}

VERIFY(0x02267870, func_02267870);
