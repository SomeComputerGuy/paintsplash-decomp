#include "paintsplash.h"

static void func_021F212C()
{
    PAINTSPLASH_FUNC(0x021F212C, void);
    gabi::NativeFrame<0x28u> frame;
    u32 var_r31;
    s32 temp_r3;
    s32 temp_ret;
    s32 var_r4;
    u32 temp_retR4;

    gabi::call<void>(0x021F2080);
    var_r31 = 0x100B4E98u;
    if (gabi::load<s32>(0x100B4E98u) != 0) {
        var_r4 = gabi::load<s32>(0x100B4E98u);
        do {
            temp_r3 = gabi::call<s32>(0x021F0FF4, 0x10022A74, var_r4);
            temp_ret = gabi::call<s32>(0x0211AAE0, gabi::load<s32>(0x100B5F3Cu), temp_r3, 0, 1); temp_retR4 = gabi::cpu->r[4];
            gabi::store<s32>((frame + 0x8), temp_ret); gabi::store<u32>((frame + 0xC), temp_retR4);
            gabi::call<void>(0x021F1310, temp_r3);
            gabi::store<u32>((frame + 0x14), gabi::load<u32>((frame + 0xC)));
            gabi::store<s32>((frame + 0x10), gabi::load<s32>((frame + 0x8)));
            gabi::call<void>(0x0211B9C8, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x10), 1);
            gabi::call<void>(0x021148B0, gabi::load<s32>(0x100B40F8u) + 0x100, (s32)(frame + 0x8));
            var_r31 += 4;
            var_r4 = gabi::load<s32>(var_r31);
        } while (var_r4 != 0);
    }
}

VERIFY(0x021F212C, func_021F212C);
