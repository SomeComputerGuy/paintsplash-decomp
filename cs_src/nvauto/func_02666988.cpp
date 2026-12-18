#include "paintsplash.h"

static void func_02666988(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02666988, void, arg0, arg1, arg2, farg0, farg1);
    gabi::call<void>(0x0264FEF8, gabi::load<s32>(arg0 + 0xC), arg1, arg2, farg0, farg1);
}

VERIFY(0x02666988, func_02666988);
