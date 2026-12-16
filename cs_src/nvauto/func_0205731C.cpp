#include "paintsplash.h"

static void func_0205731C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0205731C, void, arg0, arg1, arg2);
    if (gabi::load<s32>(arg1 + 0x10) & 0x40000000) {
        gabi::call<s32>(0x02057274, arg0, (s32)gabi::load<s16>(arg1 + 0x12), arg2);
        gabi::store<s32>(arg1 + 0x10, (s32)(gabi::load<s32>(arg1 + 0x10) & 0xBFFFFFFFu));
    }
}

VERIFY(0x0205731C, func_0205731C);
