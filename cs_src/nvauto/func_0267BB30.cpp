#include "paintsplash.h"

static void func_0267BB30(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267BB30, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0xC0004428);
    gabi::call<void>(0xC00043C8, 1, 0x100965C8, 0x100965AC, 0x30C, arg0, arg1);
    gabi::call<void>(0xC00043C8, 1, 0x10096588, 0x100965AC, 0x30D, temp_r30, (s32)gabi::cpu->r[8]);
}

VERIFY(0x0267BB30, func_0267BB30);
