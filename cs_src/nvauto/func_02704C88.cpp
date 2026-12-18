#include "paintsplash.h"

static void func_02704C88(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704C88, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x1E8, farg0);
}

VERIFY(0x02704C88, func_02704C88);
