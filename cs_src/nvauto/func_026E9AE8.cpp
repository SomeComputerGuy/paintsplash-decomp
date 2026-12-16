#include "paintsplash.h"

static void func_026E9AE8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026E9AE8, void, arg0, arg1);
    gabi::call<s32>(0x0269660C, arg0 + 4, arg1 + 0x4D0);
    gabi::call<s32>(0x026E9A5C, arg0, arg1);
}

VERIFY(0x026E9AE8, func_026E9AE8);
