#include "paintsplash.h"

static s32 func_02333AE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02333AE4, s32, arg0);
    f32 temp_f12;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r30;
    s32 callRet0;
    f32 callRet1;

    temp_r30 = gabi::call<s32>(0x0220B830);
    callRet0 = gabi::call<s32>(0x023210E8, arg0);
    temp_f31 = gabi::load<f32>(callRet0 + 4);
    temp_f30 = gabi::call<f32>(0x02260AF4, arg0);
    callRet1 = gabi::call<f32>(0x02262FB8, arg0);
    temp_f12 = gabi::fsubs_ppc(temp_f30, callRet1);
    if (!(temp_f31 < gabi::load<f32>(0x10038010u)) && !(__builtin_fabsf(gabi::fsubs_ppc(temp_f12, temp_f31)) < gabi::load<f32>(temp_r30 + 0x18)) && temp_f12 < temp_f31) {
        return 1;
    }
    return 0;
}

VERIFY(0x02333AE4, func_02333AE4);
