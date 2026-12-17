#include "paintsplash.h"

static s32 func_0270F05C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0270F05C, s32, arg0, arg1, arg2);
    if (arg1 == 0) {
        return -1;
    }
    if (gabi::load<s32>(arg1) != 0) {
        gabi::call<void>(0xC0004558, arg2);
        gabi::store<s32>(arg1, 0);
    }
    return 0;
}

VERIFY(0x0270F05C, func_0270F05C);
