#include "paintsplash.h"

static void func_022ED5E4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022ED5E4, void, arg0, arg1, arg2);
    s32 arg0_00;
    s32 arg0_01;
    u32 pfVar1;

    arg0_00 = gabi::call<s32>(0x022ED040, arg0);
    if (arg0_00 != 0) {
        if (arg1 == 1) {
            gabi::call<void>(0x022EB0E4, arg0_00, 1);
            arg0_01 = gabi::call<s32>(0x022ED048, arg0);
            goto joined_r0x022ed678;
        }
        if (arg1 == 2) {
            gabi::call<void>(0x022EB01C, arg0_00, 10, 0);
            if (gabi::load<s8>((u32)(arg0_00 + 0xc1d)) != '\0') {
                gabi::store<u8>((u32)(arg0_00 + 0xc25), 1u);
                arg0_01 = gabi::call<s32>(0x022ED048, arg0);
                goto joined_r0x022ed678;
            }
        } else if (arg1 == 3) {
            gabi::call<void>(0x022EB01C, arg0_00, 0x10, 0);
        }
    }
    arg0_01 = gabi::call<s32>(0x022ED048, arg0);
joined_r0x022ed678:
    if (arg0_01 != 0 && arg2 == 1) {
        pfVar1 = (u32)gabi::call<s32>(0x022613F0, arg0_00);
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0_01 + 0x974)) + 0xb4)), (f64)gabi::fadds_ppc(gabi::load<f32>(pfVar1), gabi::load<f32>(0x100342C4u)), (f64)gabi::load<f32>(pfVar1 + 1 * 4), (f64)gabi::fsubs_ppc(gabi::load<f32>(pfVar1 + 2 * 4), gabi::load<f32>(0x100342C4u)), arg0_01);
        gabi::call<void>(0x022EB0E4, arg0_01, 1);
    }
    return;
}

VERIFY(0x022ED5E4, func_022ED5E4);
