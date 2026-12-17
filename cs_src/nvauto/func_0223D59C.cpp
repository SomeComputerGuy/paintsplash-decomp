#include "paintsplash.h"

static void func_0223D59C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0223D59C, void, arg0, arg1);
    if (arg1 & 2) {
        gabi::call<s32>(0x02244538, arg0 + 0x200);
        gabi::call<s32>(0x02244538, arg0 + 0x268);
    }
    if (arg1 & 4) {
        gabi::call<s32>(0x02244538, arg0 + 0x234);
        gabi::call<s32>(0x02244538, arg0 + 0x29C);
    }
    if (arg1 & 8) {
        gabi::store<s8>(arg0 + 0x378, (s8)1);
    }
    gabi::call<s32>(0x0223D594, arg0);
}

VERIFY(0x0223D59C, func_0223D59C);
