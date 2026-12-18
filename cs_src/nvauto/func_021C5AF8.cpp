#include "paintsplash.h"

static void func_021C5AF8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021C5AF8, void, arg0, arg1, arg2);
    gabi::call<void>(0x021C567C, arg0, arg1, arg2, 0);
}

VERIFY(0x021C5AF8, func_021C5AF8);
