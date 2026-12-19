#include "paintsplash.h"

static void func_0217A74C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217A74C, void, arg0);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f9;
    u32 temp_r10;
    u32 temp_r12;

    temp_r10 = gabi::load<u32>(arg0 + 0x1E8);
    gabi::store<s8>(arg0 + 0x24C, (s8)0);
    temp_r12 = gabi::load<u32>(temp_r10 + 0x8C); temp_f0 = gabi::load<f32>(0x1001D1E4u); temp_f13 = gabi::load<f32>(0x1001D1E0u);
    temp_f9 = gabi::fsubs_ppc(gabi::load<f32>(temp_r12 + 0x68), temp_f13); temp_f7 = gabi::fsubs_ppc(temp_f0, gabi::load<f32>(temp_r12 + 0x6C));
    temp_f13_2 = gabi::fadds_ppc(gabi::fsubs_ppc(temp_f9, gabi::fsubs_ppc(gabi::load<f32>(temp_r12 + 0x58), temp_f13)), gabi::fsubs_ppc(temp_f9, gabi::fsubs_ppc(gabi::load<f32>(temp_r12 + 0x60), temp_f13))); temp_f7_2 = gabi::fadds_ppc(gabi::fsubs_ppc(temp_f7, gabi::fsubs_ppc(temp_f0, gabi::load<f32>(temp_r12 + 0x5C))), gabi::fsubs_ppc(temp_f7, gabi::fsubs_ppc(temp_f0, gabi::load<f32>(temp_r12 + 0x64))));
    if (__builtin_fabsf(temp_f13_2) > __builtin_fabsf(temp_f7_2)) {
        temp_f11 = gabi::load<f32>(0x100D6A7Cu);
        if (temp_f13_2 < -temp_f11) {
            gabi::store<s8>(arg0 + 0x24C, (s8)4);
            return;
        }
        if (temp_f13_2 > temp_f11) {
            gabi::store<s8>(arg0 + 0x24C, (s8)8);
        }
    } else {
        temp_f12 = gabi::load<f32>(0x100D6A78u);
        if (temp_f7_2 < -temp_f12) {
            gabi::store<s8>(arg0 + 0x24C, (s8)2);
            return;
        }
        if (temp_f7_2 > temp_f12) {
            gabi::store<s8>(arg0 + 0x24C, (s8)1);
        }
    }
}

VERIFY(0x0217A74C, func_0217A74C);
