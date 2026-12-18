#include "paintsplash.h"

static void func_0239A470(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0239A470, void, arg0, arg1, arg2, arg3, arg4);
    s32 iVar1;
    s32 iVar2;

    if (gabi::load<s32>((u32)(arg0 + 0xac)) != 0 && -1 < gabi::load<s32>((u32)(arg0 + 0xa8))) {
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xac)) + 0x24)) + 0x84)));
        iVar2 = gabi::load<s32>((u32)(arg0 + 0xac));
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x24)) + 0xe4)), iVar2, arg1, gabi::load<s32>((u32)(iVar1 + 0x20)) + gabi::load<s32>((u32)(arg0 + 0xa8)) * 0x3c, arg3, arg4, gabi::load<u8>((u32)(iVar2 + 0x86)));
    }
    return;
}

VERIFY(0x0239A470, func_0239A470);
