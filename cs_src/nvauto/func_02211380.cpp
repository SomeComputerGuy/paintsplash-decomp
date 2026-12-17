#include "paintsplash.h"

static void func_02211380(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02211380, void, arg0, arg1);
    gabi::call<s32>(0x0243CC60, arg1, 0x10024854);
    gabi::call<s32>(0x0243D5D4, arg1, 0x10024868, arg0);
    gabi::call<s32>(0x0243D5D4, arg1, 0x10024874, arg0 + 1);
    gabi::call<s32>(0x0243DC3C, arg1, 0x1002485C, arg0 + 4);
    gabi::call<s32>(0x0243CF88, arg1, 0);
}

VERIFY(0x02211380, func_02211380);
