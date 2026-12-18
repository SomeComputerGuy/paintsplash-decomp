#include "paintsplash.h"

static s32 func_02269A1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02269A1C, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x02269A1C, func_02269A1C);
