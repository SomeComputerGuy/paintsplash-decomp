#include "paintsplash.h"

static void func_0229F958(s32 arg0, f32 arg1)
{
    PAINTSPLASH_FUNC(0x0229F958, void, arg0, arg1);
    u32 arg1_00;
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    f64 dVar4;

    uVar1 = gabi::load<u32>(0x1002BD20u); dVar4 = (f64)arg1; uVar2 = gabi::load<u32>((u32)arg0);
    arg1_00 = (u32)(uVar2 != gabi::load<u32>((u32)(arg0 + 8)));
    if (arg1_00 != 0) {
        uVar2 = gabi::load<u32>((u32)(arg0 + 8)); uVar3 = gabi::load<u32>((u32)arg0);
        gabi::store<u32>((u32)arg0, uVar2);
        gabi::store<u32>((u32)(arg0 + 4), uVar3);
        gabi::store<u32>((u32)(arg0 + 0x10), uVar1);
        gabi::store<u32>((u32)(arg0 + 0xc), 0u);
    }
    if (1 < uVar2) {
        if (uVar2 == 2) {
            gabi::call<void>(0x0229F688, arg0, (s32)arg1_00);
            gabi::store<f32>((u32)(arg0 + 0x10), (f32)gabi::fadd_ppc((f64)gabi::load<f32>((u32)(arg0 + 0x10)), dVar4));
            goto LAB_0229fa30;
        }
        if (uVar2 < 4) {
            gabi::call<void>(0x0229F728, arg0, (s32)arg1_00);
            gabi::store<f32>((u32)(arg0 + 0x10), (f32)gabi::fadd_ppc((f64)gabi::load<f32>((u32)(arg0 + 0x10)), dVar4));
            goto LAB_0229fa30;
        }
        if (uVar2 != 4) {
            gabi::store<f32>((u32)(arg0 + 0x10), (f32)gabi::fadd_ppc((f64)gabi::load<f32>((u32)(arg0 + 0x10)), dVar4));
            goto LAB_0229fa30;
        }
        gabi::call<void>(0x0229F7C8, arg0);
    }
    gabi::store<f32>((u32)(arg0 + 0x10), (f32)gabi::fadd_ppc((f64)gabi::load<f32>((u32)(arg0 + 0x10)), dVar4));
LAB_0229fa30:
    return;
}

VERIFY(0x0229F958, func_0229F958);
