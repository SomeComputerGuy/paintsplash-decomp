#include "paintsplash.h"

static void func_022E2748(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022E2748, void, arg0);
    f32 temp_f11;
    f32 temp_f30;
    f32 temp_f31;
    u32 temp_r31;
    s32 callRet0;
    f32 callRet1;

    temp_r31 = gabi::load<u32>(arg0);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r31 + 0x974) + 0x144), temp_r31);
    if (callRet0 != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r31 + 0x974) + 0x154), temp_r31) != 0 && (s32)gabi::load<u8>(temp_r31 + 0xC15) == 0 && gabi::call<s32>(0x022EAD2C, (s32)temp_r31) == 0) {
        if (gabi::load<u32>(temp_r31 + 0x52C) >> 0x10 & 1) {
            gabi::store<f32>(temp_r31 + 0xB4C, gabi::load<f32>(0x10033B7Cu));
            return;
        }
        temp_f11 = gabi::fadds_ppc(gabi::load<f32>(temp_r31 + 0xB4C), gabi::load<f32>(0x10033B80u)); temp_f31 = gabi::load<f32>(0x10033B88u);
        temp_f30 = gabi::fadds_ppc(temp_f11, gabi::load<f32>(0x10033B84u));
        gabi::store<f32>(temp_r31 + 0xB4C, temp_f11);
        callRet1 = gabi::call<f32>(0x02260AF4, (s32)temp_r31);
        gabi::call<void>(0x02262F08, (s32)temp_r31, gabi::fmadds(temp_f30, temp_f31, callRet1));
    }
}

VERIFY(0x022E2748, func_022E2748);
