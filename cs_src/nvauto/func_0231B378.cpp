#include "paintsplash.h"

static void func_0231B378(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231B378, void, arg0);
    s32 iVar1;
    f64 dVar2;

    iVar1 = gabi::call<s32>(0x0231B294, arg0);
    if (iVar1 != 0) {
        dVar2 = (f64)gabi::load<f32>(0x10037774u);
        gabi::call<void>(0x025A2D38, gabi::load<f32>(0x10037774u));
        gabi::call<void>(0x025A2BF0, (f32)dVar2);
        gabi::call<void>(0x0231B2C4, arg0, 0, 0);
        iVar1 = gabi::load<s32>((u32)(arg0 + 0xccc));
        gabi::store<u32>((u32)(arg0 + 0xcc8), 0u);
        gabi::store<u8>((u32)(arg0 + 0xcc5), 0u);
        gabi::store<u8>((u32)(arg0 + 0xcc4), 0u);
        if (iVar1 != 0 && gabi::load<s32>((u32)(iVar1 + 8)) == gabi::load<s32>((u32)(arg0 + 0xcd0)) && gabi::load<s32>((u32)(iVar1 + 8)) == gabi::load<s32>((u32)(arg0 + 0xcd0))) {
            gabi::call<void>(0x02230048, gabi::load<s32>(0x100B5F28u), iVar1);
        }
        gabi::call<void>(0x0231B0FC, arg0, 0);
    }
    return;
}

VERIFY(0x0231B378, func_0231B378);
