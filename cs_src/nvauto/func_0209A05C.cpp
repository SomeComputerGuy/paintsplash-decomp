#include "paintsplash.h"

static s32 func_0209A05C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0209A05C, s32, arg0, arg1);
    u32 uVar1;

    if (arg0 != 0 || ((arg0 = gabi::call<s32>(0x02413DAC, 0x20)), arg0 != 0)) {
        gabi::call<void>(0x020A6680, arg0, arg1);
        gabi::store<u16>((u32)(arg0 + 0x10), gabi::load<u16>((u32)(arg1 + 0x10)));
        gabi::store<u16>((u32)(arg0 + 0x12), gabi::load<u16>((u32)(arg1 + 0x12)));
        uVar1 = gabi::load<u32>((u32)(arg1 + 0x1c));
        gabi::store<u32>((u32)(arg0 + 0x18), gabi::load<u32>((u32)(arg1 + 0x18)));
        gabi::store<u32>((u32)(arg0 + 0x1c), uVar1);
        gabi::store<u64>((u32)(arg0 + 0x18), gabi::load<u64>((u32)(arg1 + 0x18)));
        gabi::store<u32>((u32)(arg0 + 0x18), gabi::load<u32>((u32)(arg1 + 0x18)));
        gabi::store<u32>((u32)(arg0 + 0x18), gabi::load<u32>((u32)(arg1 + 0x18)));
        gabi::store<u32>((u32)(arg0 + 0x18), gabi::load<u32>((u32)(arg1 + 0x18)));
        gabi::store<u16>((u32)(arg0 + 0x18), gabi::load<u16>((u32)(arg1 + 0x18)));
        gabi::store<u8>((u32)(arg0 + 0x18), gabi::load<u8>((u32)(arg1 + 0x18)));
    }
    return arg0;
}

VERIFY(0x0209A05C, func_0209A05C);
