#include "paintsplash.h"

static void func_022AED40(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AED40, void, arg0, arg1);
    gabi::call<void>(0x02286F80, gabi::load<s32>(arg0 + 0x6C), arg1);
}

VERIFY(0x022AED40, func_022AED40);
