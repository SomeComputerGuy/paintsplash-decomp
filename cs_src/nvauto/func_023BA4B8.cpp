#include "paintsplash.h"

static void func_023BA4B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x023BA4B8, void, arg0, arg1, arg2, arg3, arg4);
    s32 iVar1;

    if (gabi::load<s32>((u32)(arg0 + 0xa8)) != 0) {
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xa8)) + 0x24)) + 0x84)));
        iVar1 = gabi::load<s32>((u32)(iVar1 + 0x20)) + gabi::load<s32>((u32)(arg1 + 0x84)) * 0x3c;
        if (-1 < gabi::load<s8>((u32)(arg3 + 0x1c)) && gabi::load<s32>((u32)(iVar1 + 0x18)) != 0) {
            gabi::call<void>(0x0238DF24, arg4, iVar1 + 0x14, (s32)gabi::load<s8>((u32)(arg3 + 0x1c)), (s32)(u32)gabi::load<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xa8)) + 0x86)));
        }
    }
    return;
}

VERIFY(0x023BA4B8, func_023BA4B8);
