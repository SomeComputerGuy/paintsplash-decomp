#include "paintsplash.h"

static void func_023DBD18(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023DBD18, void, arg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    u32 temp_r10;
    u32 temp_r12;

    temp_f11 = gabi::load<f32>(0x100B55E0u); temp_f10 = gabi::load<f32>(0x100412E0u); temp_f0 = gabi::load<f32>(0x10041314u); temp_r10 = gabi::load<u32>(arg0); temp_f12 = gabi::load<f32>(0x10041310u);
    gabi::store<f32>(temp_r10 + 0x18, temp_f10); gabi::store<f32>(temp_r10 + 0x20, temp_f11); gabi::store<f32>(temp_r10 + 0x34, temp_f0); gabi::store<f32>(temp_r10 + 0x24, temp_f12); gabi::store<f32>(temp_r10 + 0x28, temp_f10); gabi::store<f32>(temp_r10 + 0x2C, temp_f11); gabi::store<f32>(temp_r10 + 0x10, temp_f10); gabi::store<f32>(temp_r10 + 0x3C, temp_f12); gabi::store<f32>(temp_r10 + 0x1C, temp_f12); gabi::store<f32>(temp_r10 + 0x30, temp_f0); gabi::store<f32>(temp_r10 + 0x38, temp_f11);
    gabi::store<f32>(temp_r10 + 0x14, gabi::load<f32>(0x100412F4u));
    temp_r12 = gabi::load<u32>(arg0);
    gabi::store<s32>(temp_r12 + 8, 0); gabi::store<s16>(temp_r12, (s16)-1); gabi::store<s8>(temp_r12 + 3, (s8)0); gabi::store<s8>(temp_r12 + 2, (s8)0); gabi::store<s32>(temp_r12 + 0xC, 0); gabi::store<s32>(temp_r12 + 4, 0);
    gabi::call<void>(0x021DB7C0, arg0, 0, 1);
}

VERIFY(0x023DBD18, func_023DBD18);
