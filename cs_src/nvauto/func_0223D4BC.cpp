#include "paintsplash.h"

static void func_0223D4BC(s32 arg0, f32 arg1)
{
    PAINTSPLASH_FUNC(0x0223D4BC, void, arg0, arg1);
    s32 arg0_00;

    if (gabi::load<s8>((u32)(arg0 + 0x380)) != '\0') {
        if (gabi::load<s8>((u32)(arg0 + 0x1ed)) == '\0') {
            if (gabi::load<s8>((u32)(arg0 + 0x1ec)) == '\0') {
                arg0_00 = gabi::load<s32>((u32)(arg0 + 0x160));
                if (gabi::load<s8>((u32)(arg0_00 + 0x28)) == '\0') {
                    gabi::call<void>(0x0235D6C4, arg0_00);
                    gabi::call<void>(0x02361D00, gabi::load<s32>((u32)(arg0 + 0x164)));
                } else {
                    gabi::call<void>(0x0235DE30, arg0_00);
                    gabi::call<void>(0x02361D00, gabi::load<s32>((u32)(arg0 + 0x164)));
                }
                gabi::call<void>(0x0223C1F8, arg0 + 0x388, gabi::load<s32>((u32)(arg0 + 0x164)));
            } else {
                gabi::call<void>(0x0223CFA0, arg0, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 900)) + 4)), gabi::load<f32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 900)) + 0x28)) + 0x84)), arg1);
                gabi::call<void>(0x0223C1F8, arg0 + 0x388, gabi::load<s32>((u32)(arg0 + 0x164)));
            }
        } else {
            gabi::call<void>(0x0223C9B4, arg0);
            gabi::call<void>(0x0223C1F8, arg0 + 0x388, gabi::load<s32>((u32)(arg0 + 0x164)));
        }
    }
    return;
}

VERIFY(0x0223D4BC, func_0223D4BC);
