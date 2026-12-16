#include "paintsplash.h"

static void func_022A9DF0(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A9DF0, void, arg0, arg1, arg2, farg0);
    gabi::call<s32>(0x022A9B9C, arg0, gabi::load<s32>(arg0 + 0x38), arg1, arg2, 0, farg0);
    gabi::store<s8>(arg0 + 0x50, (s8)1);
}

VERIFY(0x022A9DF0, func_022A9DF0);
