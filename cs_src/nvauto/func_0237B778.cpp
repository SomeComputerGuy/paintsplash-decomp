#include "paintsplash.h"

static void func_0237B778(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0237B778, void, arg0, arg1);
    if (arg0 != 0) {
        if (arg0 != -0xc) {
            gabi::call<void>(0x024140A0, gabi::load<s32>((u32)(arg0 + 0xc)));
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0237B778, func_0237B778);
