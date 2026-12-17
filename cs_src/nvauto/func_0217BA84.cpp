#include "paintsplash.h"

static void func_0217BA84(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0217BA84, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x1001D54C);
        gabi::store<s32>(arg0 + 0xC, 0x1001D5C4);
        gabi::call<s32>(0x0217BA28, arg0);
        gabi::call<s32>(0x0217AAA4, arg0 + 0x260, 2);
        gabi::call<s32>(0x0217AD90, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0217BA84, func_0217BA84);
