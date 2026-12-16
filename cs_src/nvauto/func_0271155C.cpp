#include "paintsplash.h"

static void func_0271155C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0271155C, void, arg0);
    gabi::store<s32>(arg0 + 0x18, 0x100AF690);
    gabi::call<s32>(0x02711538, arg0);
}

VERIFY(0x0271155C, func_0271155C);
