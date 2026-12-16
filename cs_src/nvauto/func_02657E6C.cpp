#include "paintsplash.h"

static void func_02657E6C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02657E6C, void, arg0, arg1);
    gabi::call<s32>(0x0266352C, gabi::load<s32>(arg0 + 0x38), arg1);
}

VERIFY(0x02657E6C, func_02657E6C);
