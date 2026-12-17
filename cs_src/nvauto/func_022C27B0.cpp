#include "paintsplash.h"

static void func_022C27B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C27B0, void, arg0, arg1);
    if (gabi::call<s32>(0x0226449C, arg1, 0x10030D64) != 0) {
        gabi::call<s32>(0x0225D57C, arg1);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x974) + 0x10C), arg1, 0x10030D64, 0, 0);
        gabi::call<s32>(0x022C4C70, arg1, 1, 1);
        return;
    }
    gabi::call<s32>(0x0225D560, arg1);
    gabi::call<s32>(0x022C4C70, arg1, 1, 1);
}

VERIFY(0x022C27B0, func_022C27B0);
