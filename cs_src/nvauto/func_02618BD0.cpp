#include "paintsplash.h"

static void func_02618BD0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02618BD0, void, arg0);
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    s32 var_r28;
    s32 var_r29;
    u32 temp_r10;
    s32 callRet0;
    s32 callRet1;

    var_r28 = 0;
    if (gabi::load<s32>(arg0 + 0x142C) > 0) {
        temp_f31 = gabi::load<f32>(0x10090440u); var_r29 = 0;
        do {
            temp_r10 = (u32)(arg0 + 8 + var_r29);
            if (gabi::load<s32>(temp_r10 + 0x20) >= 0 && (s32)gabi::load<u8>(temp_r10 + 0x28) == 0) {
                temp_f28 = gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r10 + 4), gabi::load<f32>(temp_r10 + 0x10)), temp_f31); temp_f29 = gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r10 + 0xC), gabi::load<f32>(temp_r10 + 0x18)), temp_f31); temp_f30 = gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r10 + 8), gabi::load<f32>(temp_r10 + 0x14)), temp_f31);
                callRet0 = gabi::call<s32>(0x02611510);
                callRet1 = gabi::call<s32>(0x02130128, gabi::load<s32>(callRet0 + 0x58), var_r28);
                gabi::call<void>(0x0242521C, gabi::load<s32>(callRet1), temp_f28, temp_f29, temp_f30);
            }
            var_r28 += 1;
            var_r29 += 0x34;
        } while (var_r28 < gabi::load<s32>(arg0 + 0x142C));
    }
}

VERIFY(0x02618BD0, func_02618BD0);
