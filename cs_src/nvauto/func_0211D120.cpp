#include "paintsplash.h"

static void func_0211D120(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211D120, void, arg0);
    if (gabi::call<s32>(0x02116030, arg0) != 0) {
        gabi::call<s32>(0x0211608C, gabi::call<s32>(0x02116030, arg0));
    }
}

VERIFY(0x0211D120, func_0211D120);
