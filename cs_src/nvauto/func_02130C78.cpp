#include "paintsplash.h"

static void func_02130C78(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02130C78, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x14, farg0);
}

VERIFY(0x02130C78, func_02130C78);
