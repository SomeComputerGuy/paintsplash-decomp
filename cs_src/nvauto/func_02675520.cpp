#include "paintsplash.h"

static void func_02675520(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02675520, void, arg0, arg1, arg2);
    s32 iVar1;

    if (arg0 != 0 || ((arg0 = gabi::call<s32>(0x02413DAC, 0x20)), (u32)arg0 != 0x0u)) {
        gabi::store<s32>((u32)arg0, arg1);
        gabi::store<s32>((u32)(arg0 + 4), gabi::load<s32>((u32)arg2));
        gabi::store<s32>((u32)(arg0 + 8), gabi::load<s32>((u32)(arg2 + 4)));
        gabi::store<s32>((u32)(arg0 + 0xc), gabi::load<s32>((u32)(arg2 + 8)));
        gabi::store<s32>((u32)(arg0 + 0x10), gabi::load<s32>((u32)(arg2 + 0xc)));
        gabi::store<s32>((u32)(arg0 + 0x14), gabi::load<s32>((u32)(arg2 + 0x10)));
        iVar1 = gabi::load<s32>((u32)(arg2 + 0x14));
        gabi::store<u8>((u32)(arg0 + 0x1c), 0u);
        gabi::store<s32>((u32)(arg0 + 0x18), iVar1);
        gabi::store<u8>((u32)(arg0 + 0x1d), 0u);
    }
    return;
}

VERIFY(0x02675520, func_02675520);
