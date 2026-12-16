#include "paintsplash.h"

static void func_0261D934(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261D934, void, arg0);
    gabi::store<s32>(arg0, gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1009092C, 0));
}

VERIFY(0x0261D934, func_0261D934);
