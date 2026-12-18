#include "paintsplash.h"

static void func_02704C90(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704C90, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x10, farg0);
}

VERIFY(0x02704C90, func_02704C90);
