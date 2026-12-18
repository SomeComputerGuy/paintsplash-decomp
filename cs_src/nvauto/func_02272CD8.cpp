#include "paintsplash.h"

static s32 func_02272CD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02272CD8, s32, arg0);
    s32 arg0_00;
    f64 dVar1;

    if (gabi::load<s32>((u32)(arg0 + 4)) != 0) {
        arg0_00 = gabi::load<s32>((u32)(arg0 + 0xdc));
        if (arg0_00 == 0 || gabi::load<s8>((u32)(arg0 + 0xe4)) == '\0') {
            goto LAB_02272d7c;
        }
        dVar1 = (f64)gabi::load<f32>((u32)(arg0 + 0xe0));
        if (dVar1 != (f64)gabi::load<f32>((u32)(arg0_00 + 0x50))) {
            gabi::call<void>(0x02286C58, arg0_00, gabi::load<f32>((u32)(arg0 + 0xe0)));
            gabi::store<f32>((u32)(gabi::load<s32>((u32)(arg0 + 0xdc)) + 0x10), (f32)dVar1);
            arg0_00 = gabi::load<s32>((u32)(arg0 + 0xdc));
        }
        gabi::call<void>(0x02286E44, arg0_00);
        gabi::store<u8>((u32)(arg0 + 0xe4), 0u);
    }
    arg0_00 = gabi::load<s32>((u32)(arg0 + 0xdc));
LAB_02272d7c:
    return arg0_00;
}

VERIFY(0x02272CD8, func_02272CD8);
