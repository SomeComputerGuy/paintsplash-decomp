#include "paintsplash.h"

static void func_021270C4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021270C4, void, arg0, arg1, arg2);
    gabi::NativeFrame<0x28u> frame;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f5;
    f32 temp_f6;
    s32 temp_r3;
    u32 temp_r27;
    u32 temp_r3_2;

    temp_r27 = (u32)(arg1 + 0x58);
    if ((gabi::load<s32>(arg1 + 0x118) | gabi::load<s32>(arg1 + 0x11C)) == 0 || gabi::call<s32>(0x02414A40, arg1 + 0x118) == 0 || ((temp_r3 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg1 + 0x118))), gabi::call<s32>(0x021B25D0, temp_r3) == 0 == 0)) {
        gabi::call<void>(0x02126E3C, arg1);
        return;
    }
    if ((s32)gabi::load<u8>(arg1 + 0xFC) != 0) {
        temp_r3_2 = (u32)gabi::call<s32>(0x021EC688, arg2);
        gabi::store<f32>(arg1 + 0x174, gabi::load<f32>(temp_r3_2 + 0x10));
        gabi::store<f32>(arg1 + 0x164, gabi::load<f32>(temp_r3_2 + 0x18));
        temp_f11 = gabi::load<f32>(0x10016B70u);
        gabi::store<f32>(arg1 + 0x170, gabi::load<f32>(temp_r3_2 + 0x14));
        temp_f12 = gabi::load<f32>(temp_r3_2 + 0x1C);
        gabi::store<s8>(arg1 + 0x328, (s8)1); gabi::store<f32>(arg1 + 0x17C, temp_f12); gabi::store<f32>(arg1 + 0x168, temp_f11);
    }
    gabi::store<f32>((frame + 0xC), gabi::load<f32>(temp_r3 + 0x94)); temp_f11_2 = gabi::load<f32>(temp_r3 + 0x98); gabi::store<f32>((frame + 0x10), gabi::load<f32>(temp_r3 + 0x9C)); temp_f10 = gabi::load<f32>(temp_r3 + 0x118); temp_f6 = gabi::load<f32>(temp_r3 + 0x114);
    temp_f5 = gabi::fdivs_ppc(temp_f10, gabi::load<f32>(0x10016DA8u)); temp_f13 = gabi::load<f32>(0x10016C2Cu);
    temp_f0 = gabi::fmadds(temp_f5, gabi::load<f32>(0x10016DB0u), gabi::fdivs_ppc(temp_f10, gabi::load<f32>(0x10016DACu))); temp_f10_2 = gabi::load<f32>(0x10016C98u);
    gabi::store<f32>(arg1 + 0x178, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x17C), gabi::load<f32>(arg1 + 0x110)));
    gabi::store<f32>(arg1 + 0x10C, temp_f13);
    gabi::store<f32>((frame + 0x8), gabi::fadds_ppc(temp_f11_2, temp_f0));
    gabi::call<void>(0x02127004, arg0, (s32)(frame + 0xC), (s32)(frame + 0x8), (s32)(frame + 0x10), arg1);
    gabi::store<f32>(temp_r27 + 0x24, gabi::fadds_ppc(gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x174), temp_f5), gabi::fdivs_ppc(temp_f6, temp_f10_2)));
    gabi::store<f32>(temp_r27 + 0x18, gabi::load<f32>(arg1 + 0x164));
    gabi::store<f32>(temp_r27 + 0x20, gabi::load<f32>(arg1 + 0x170));
    gabi::store<f32>(temp_r27 + 0xC, gabi::load<f32>((frame + 0xC))); gabi::store<f32>(temp_r27 + 0x10, gabi::load<f32>((frame + 0x8))); gabi::store<f32>(temp_r27 + 0x14, gabi::load<f32>((frame + 0x10)));
    gabi::store<f32>(temp_r27 + 0x28, gabi::load<f32>(arg1 + 0x178));
    gabi::call<void>(0x02126038, arg0, arg1);
    gabi::call<void>(0x02126210, arg0, arg1);
}

VERIFY(0x021270C4, func_021270C4);
