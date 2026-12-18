#include "paintsplash.h"

static void func_02469510(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02469510, void, farg0);
    gabi::call<void>(0x0274C924, farg0);
}

VERIFY(0x02469510, func_02469510);
