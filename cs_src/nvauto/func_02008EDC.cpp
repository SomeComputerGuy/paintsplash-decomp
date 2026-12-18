#include "paintsplash.h"

static void func_02008EDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02008EDC, void, arg0);
    s32 arg1;
    s32 arg0_00;

    arg1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x4c)), arg0, 0);
    arg0_00 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x1c)), arg0);
    gabi::call<void>(0x02008764, arg0_00, arg1);
    return;
}

VERIFY(0x02008EDC, func_02008EDC);
