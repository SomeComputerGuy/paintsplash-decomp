#include "paintsplash.h"

static void func_022E2D14(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E2D14, void, arg0, arg1);
    gabi::NativeFrame<0x10u> frame;

    gabi::store<s32>((frame + 0x8), arg1); gabi::store<s32>((frame + 0xC), arg1);
    gabi::call<void>(0x022E2748, (s32)(frame + 0xC));
    if ((s32)gabi::load<u8>(gabi::load<s32>((frame + 0x8)) + 0xC10) == 0 && (gabi::call<void>(0x022EB010), gabi::call<s32>(0x022545B4, gabi::load<s32>((frame + 0x8)) + 0xB70) == 0 != 0)) {
        if ((s32)gabi::load<u8>(gabi::load<s32>((frame + 0x8)) + 0xC18) != 0 || (s32)gabi::load<u16>(gabi::load<u32>(gabi::load<s32>((frame + 0x8)) + 0x97C) + 0x70) == 0) {
            gabi::call<void>(0x022EB01C, gabi::load<s32>((frame + 0x8)), 9, 0);
            gabi::call<void>(0x022EE224, (s32)(frame + 0x8), 4);
            return;
        }
        gabi::call<void>(0x022EB01C, gabi::load<s32>((frame + 0x8)), 4, 0);
        gabi::call<void>(0x022EB8B0, gabi::load<s32>((frame + 0x8)));
    }
}

VERIFY(0x022E2D14, func_022E2D14);
