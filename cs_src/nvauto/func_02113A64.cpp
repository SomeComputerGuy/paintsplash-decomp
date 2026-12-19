#include "paintsplash.h"

static s32 func_02113A64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02113A64, s32, arg0);
    gabi::NativeFrame<0x20u> frame;
    s32 temp_ret;
    s32 var_r31;
    u32 temp_retR4;

    gabi::call<void>(0x02747AE0, 0x100D55E8, 0x100160D4);
    temp_ret = gabi::call<s32>(0x0211AAE0, gabi::load<s32>(0x100B5F3Cu), 0x100D55E8, 0, 1); temp_retR4 = gabi::cpu->r[4];
    gabi::store<s32>((frame + 0x8), temp_ret); gabi::store<u32>((frame + 0xC), temp_retR4);
    gabi::store<s32>((frame + 0x10), gabi::load<s32>((frame + 0x8)));
    gabi::store<u32>((frame + 0x14), gabi::load<u32>((frame + 0xC)));
    gabi::call<void>(0x0211B9C8, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x10), 1);
    var_r31 = gabi::load<s32>(0x100D56ECu);
    if (var_r31 != 0) {
        var_r31 = gabi::load<s32>(0x100D56F0u) - var_r31 >> 3;
    }
    gabi::call<void>(0x021148B0, 0x100D56E8, (s32)(frame + 0x8));
    return var_r31;
}

VERIFY(0x02113A64, func_02113A64);
