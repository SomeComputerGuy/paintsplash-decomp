#include "paintsplash.h"

static void func_02319564(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02319564, void, arg0);
    if (gabi::call<s32>(0x02317910, arg0) != 0) {
        gabi::call<s32>(0x023191D4, 4, arg0, 0);
    }
}

VERIFY(0x02319564, func_02319564);
