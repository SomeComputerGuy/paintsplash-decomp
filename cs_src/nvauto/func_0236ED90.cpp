#include "paintsplash.h"
#include "Class_0236EE18.h"

static void func_0236ED90(Class_0236EE18* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0236ED90, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f13;
    u32 temp_r10;
    u32 temp_r8;

    temp_r8 = arg0->field_0x6C.get();
    if (temp_r8 != 0u) {
        gabi::store<f32>(temp_r8 + 0x24, arg0->field_0xB4_f32.get());
        gabi::store<f32>(temp_r8 + 0x28, arg0->field_0xB8_f32.get());
        gabi::store<f32>(temp_r8 + 0x2C, arg0->field_0xBC_f32.get());
        gabi::store<f32>(temp_r8 + 0x30, arg0->field_0xC0_f32.get());
        gabi::store<f32>(temp_r8 + 0x3C, gabi::fmuls_ppc(arg0->field_0xC4_f32.get(), gabi::load<f32>(gabi::load<u32>(arg1 + 0x178) + 0xC)));
        temp_r10 = gabi::load<u32>(arg1 + 0x160);
        temp_f11 = gabi::load<f32>(temp_r10 + 4); temp_f0 = gabi::load<f32>(temp_r10);
        temp_f13 = gabi::fsubs_ppc(temp_f11, temp_f0);
        gabi::store<f32>(temp_r8 + 0x34, gabi::fdivs_ppc(temp_f11, temp_f13)); gabi::store<s8>(temp_r8 + 0x14, (s8)1); gabi::store<f32>(temp_r8 + 0x38, -gabi::fdivs_ppc(gabi::fmuls_ppc(temp_f11, temp_f0), temp_f13));
    }
}

VERIFY(0x0236ED90, func_0236ED90);
