#include "paintsplash.h"

static void func_0265CAC4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0265CAC4, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f30;
    f32 temp_f31;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r12_3;

    temp_f31 = gabi::load<f32>(0x10094C90u); temp_r12 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x1C) + 4); temp_f30 = gabi::load<f32>(0x10094FD8u);
    if (arg1 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(temp_r12 + 0x6C));
        gabi::store<s32>(gabi::load<u32>(0x100B5F78u) + 0x338, 1);
        temp_r12_2 = gabi::load<u32>(arg0 + 0x50); temp_f13 = gabi::load<f32>(0x10094FDCu);
        if (gabi::load<f32>(temp_r12_2 + 0x108) != temp_f13) {
            gabi::store<f32>(temp_r12_2 + 0x100, temp_f30);
            temp_f12 = gabi::load<f32>(temp_r12_2 + 0x10C);
            gabi::store<s32>(temp_r12_2 + 0x110, 0xB); gabi::store<f32>(temp_r12_2 + 0xFC, temp_f31); gabi::store<f32>(temp_r12_2 + 0x108, temp_f13); gabi::store<f32>(temp_r12_2 + 0x104, temp_f12);
        }
    } else {
        gabi::call_ptr<void>(gabi::load<u32>(temp_r12 + 0x74));
        gabi::store<s32>(gabi::load<u32>(0x100B5F78u) + 0x338, 2);
        temp_r12_3 = gabi::load<u32>(arg0 + 0x50); temp_f0 = gabi::load<f32>(0x10094FE0u);
        if (gabi::load<f32>(temp_r12_3 + 0x108) != temp_f0) {
            gabi::store<f32>(temp_r12_3 + 0x108, temp_f0);
            temp_f12_2 = gabi::load<f32>(temp_r12_3 + 0x10C);
            gabi::store<s32>(temp_r12_3 + 0x110, 0xB); gabi::store<f32>(temp_r12_3 + 0x104, temp_f12_2); gabi::store<f32>(temp_r12_3 + 0x100, temp_f30); gabi::store<f32>(temp_r12_3 + 0xFC, temp_f31);
        }
    }
}

VERIFY(0x0265CAC4, func_0265CAC4);
