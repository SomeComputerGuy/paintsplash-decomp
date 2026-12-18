#include "paintsplash.h"

static void func_022F418C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F418C, void, arg0);
    f32 fVar1;
    s32 iVar2;
    u32 spC;

    fVar1 = gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x24)), gabi::load<f32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5EECu) + 400)) + 0x10)));
    gabi::store<f32>((u32)(arg0 + 0x24), fVar1);
    if (gabi::load<s32>((u32)(arg0 + 0xc)) == 0) {
        spC = gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F20u) + 0x8944)) + 0xac));
    } else {
        iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x18)) + 0xbc)));
        if (iVar2 != 0) {
            if (gabi::load<f32>((u32)(arg0 + 0x24)) < (f32)(f64)(s32)(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F20u) + 0x8944)) + 0xbc)) ^ 0x80000000u ^ 0x80000000u)) {
                return;
            }
            goto LAB_022f429c;
        }
        fVar1 = gabi::load<f32>((u32)(arg0 + 0x24)); spC = gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F20u) + 0x8944)) + 0xac));
    }
    spC = spC ^ 0x80000000u;
    if (fVar1 < (f32)(f64)(s32)(spC ^ 0x80000000u)) {
        return;
    }
LAB_022f429c:
    gabi::call<void>(0x022F3264, arg0, 1);
    return;
}

VERIFY(0x022F418C, func_022F418C);
