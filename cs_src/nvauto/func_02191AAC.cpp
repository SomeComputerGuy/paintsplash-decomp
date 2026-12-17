#include "paintsplash.h"

static void func_02191AAC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02191AAC, void, arg0, arg1);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02130128, arg0 + 0x668, arg1);
    gabi::call<void>(0x024262FC, gabi::load<s32>(callRet0), 0);
    gabi::call<void>(0x02632344, arg0 + 0x288, 0x1001F7F4, 0, (f32)gabi::cpu->f[1].ps0);
    gabi::call<void>(0x02631824, arg0 + 0x288, 0x1001F7F4);
}

VERIFY(0x02191AAC, func_02191AAC);
