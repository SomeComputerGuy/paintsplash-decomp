#include "paintsplash.h"

static void func_0201CAE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0201CAE8, void, arg0);
    s32 arg1;
    s32 arg0_00;

    arg1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x74)), arg0, 0);
    arg0_00 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x1c)), arg0);
    gabi::call<void>(0x02011E5C, arg0_00, arg1, 0, -1);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0xbc)), arg0, arg0_00);
    return;
}

VERIFY(0x0201CAE8, func_0201CAE8);
