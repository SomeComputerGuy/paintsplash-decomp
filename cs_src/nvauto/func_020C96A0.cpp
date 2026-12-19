#include "paintsplash.h"

static void func_020C96A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020C96A0, void, arg0);
    gabi::NativeFrame<0x48u> frame;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r29;
    s32 var_r31;

    gabi::call<void>(0x020FBCCC, (s32)(frame + 0xC));
    gabi::call<void>(0x020A6630, (s32)(frame + 0x1C));
    gabi::call<void>(0x020C228C, arg0, (s32)(frame + 0xC));
    gabi::call<void>(0x020FBCCC, (s32)(frame + 0x2C));
    gabi::call<void>(0x020C228C, arg0, (s32)(frame + 0x2C));
    temp_r31 = gabi::call<s32>(0x020D57B4, gabi::load<s32>(arg0 + 8), (s32)(frame + 0x2C));
    gabi::call<void>(0x020C37E0, arg0, (s32)(frame + 0x1C));
    temp_r3 = gabi::load<s32>(arg0);
    if (gabi::load<u32>((frame + 0xC)) <= 0xB) {
        var_r31 = gabi::call<s32>(0x020B373C, temp_r3, (s32)(frame + 0x10), (s32)(frame + 0x1C), temp_r31);
        var_r29 = gabi::call<s32>(0x020C55C4, arg0, (s32)(frame + 0x8), 0, 1, 0);
        if (var_r29 != 0) {
            goto block_4;
        }
    } else {
        var_r31 = gabi::call<s32>(0x020B373C, temp_r3, gabi::load<s32>((frame + 0x10)), (s32)(frame + 0x1C), temp_r31);
        var_r29 = gabi::call<s32>(0x020C55C4, arg0, (s32)(frame + 0x8), 0, 1, 0);
        if (var_r29 != 0) {
block_4:
            gabi::store<s32>(var_r29 + 0x14, gabi::load<s32>(arg0));
            gabi::call<void>(0x020AC84C, var_r31, var_r29);
            gabi::call<void>(0x020F6A54, var_r29);
        }
    }
    gabi::call<void>(0x020FBA7C, (s32)(frame + 0x2C), 2);
    gabi::call<void>(0x020A66F8, (s32)(frame + 0x1C), 2);
    gabi::call<void>(0x020FBA7C, (s32)(frame + 0xC), 2);
}

VERIFY(0x020C96A0, func_020C96A0);
