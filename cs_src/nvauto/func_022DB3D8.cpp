#include "paintsplash.h"

static s32 func_022DB3D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DB3D8, s32, arg0);
    return gabi::call<s32>(0x02414A40, arg0 + 0x9E0) != 0;
}

VERIFY(0x022DB3D8, func_022DB3D8);
