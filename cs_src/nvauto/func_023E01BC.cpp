#include "paintsplash.h"

static void func_023E01BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023E01BC, void, arg0);
    gabi::NativeFrame<0x40u> frame;
    f32 temp_f0;
    s32 temp_r29;
    s32 var_r4;
    u8 var_r0;
    u32 temp_r3;

    gabi::call<void>(0x023DEDCC, arg0, (s32)(frame + 0x24));
    var_r0 = 0u;
    if (gabi::load<s32>((frame + 0x24)) == 0 && gabi::load<s32>((frame + 0x28)) == 0 && gabi::load<s32>((frame + 0x2C)) == 0) {
        var_r0 = 1u;
    }
    var_r4 = 0;
    if (var_r0 == 0) {
        var_r4 = gabi::load<s32>(arg0 + 0x48A86C + 4);
    }
    temp_r3 = (u32)gabi::call<s32>(0x023DBE94, arg0, var_r4);
    gabi::store<f32>((frame + 0x8), gabi::load<f32>(temp_r3)); gabi::store<f32>((frame + 0xC), gabi::load<f32>(temp_r3 + 4)); temp_r29 = arg0 + 0x48A920; gabi::store<f32>((frame + 0x10), gabi::load<f32>(temp_r3 + 8)); gabi::store<f32>((frame + 0x14), gabi::load<f32>(temp_r3 + 0xC));
    gabi::call<void>(0x024039B8, temp_r29, (s32)(frame + 0x8));
    gabi::store<s32>(temp_r29 + 0x2FC, gabi::load<s32>(0x48A86C + arg0));
    gabi::call<void>(0x02403B10, temp_r29, (s32)var_r0);
    temp_f0 = gabi::load<f32>(0x100412E0u);
    gabi::store<f32>((frame + 0x18), temp_f0); gabi::store<f32>((frame + 0x1C), temp_f0); gabi::store<f32>((frame + 0x20), temp_f0);
    gabi::call<void>(0x02403B18, temp_r29, (s32)(frame + 0x18));
    gabi::call<void>(0x023FE3E8, gabi::load<s32>(0x100B59F8u), arg0 + 0x48A86C, (s32)(frame + 0x8));
}

VERIFY(0x023E01BC, func_023E01BC);
