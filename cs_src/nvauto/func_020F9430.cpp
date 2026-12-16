#include "paintsplash.h"

static void func_020F9430(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020F9430, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x020A66F8, arg0 + 0xC, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x020F9430, func_020F9430);
