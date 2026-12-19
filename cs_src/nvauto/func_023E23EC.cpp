#include "paintsplash.h"

static void func_023E23EC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023E23EC, void, arg0, arg1);
    gabi::NativeFrame<0x38u> frame;
    s32 temp_r3;
    s32 temp_r3_4;
    u32 temp_r3_2;
    u32 temp_r3_3;

    temp_r3 = gabi::call<s32>(0x023D4B40, arg1);
    temp_r3_2 = (u32)gabi::call<s32>(0x023D4AD4, temp_r3);
    gabi::store<f32>((frame + 0x8), gabi::load<f32>(temp_r3_2)); gabi::store<f32>((frame + 0xC), gabi::load<f32>(temp_r3_2 + 4)); gabi::store<f32>((frame + 0x10), gabi::load<f32>(temp_r3_2 + 8)); gabi::store<f32>((frame + 0x14), gabi::load<f32>(temp_r3_2 + 0xC));
    temp_r3_3 = (u32)gabi::call<s32>(0x023D4AF8, temp_r3);
    gabi::store<f32>((frame + 0x18), gabi::load<f32>(temp_r3_3)); gabi::store<f32>((frame + 0x1C), gabi::load<f32>(temp_r3_3 + 4)); gabi::store<f32>((frame + 0x20), gabi::load<f32>(temp_r3_3 + 8)); gabi::store<f32>((frame + 0x24), gabi::load<f32>(temp_r3_3 + 0xC));
    temp_r3_4 = gabi::call<s32>(0x023DBC00, arg0);
    gabi::store<s32>((frame + 0x2C), temp_r3_4); gabi::store<s32>((frame + 0x28), temp_r3_4);
    gabi::call<void>(0x023FE490, gabi::load<s32>(0x100B59F8u), (s32)(frame + 0x28), (s32)(frame + 0x8), (s32)(frame + 0x18));
}

VERIFY(0x023E23EC, func_023E23EC);
