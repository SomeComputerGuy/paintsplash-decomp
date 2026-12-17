#include "paintsplash.h"

static void func_02709158(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02709158, void, arg0, arg1, arg2);
    gabi::call<s32>(0x02709154);
    gabi::call<s32>(0x02709154);
    gabi::call<s32>(0x027095B8, arg0, arg1, arg2);
}

VERIFY(0x02709158, func_02709158);
