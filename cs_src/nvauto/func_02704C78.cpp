#include "paintsplash.h"

static void func_02704C78(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704C78, void, arg0, farg0);
    gabi::store<f32>(arg0 + 4, farg0);
}

VERIFY(0x02704C78, func_02704C78);
