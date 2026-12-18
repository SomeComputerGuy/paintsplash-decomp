#include "paintsplash.h"

static void func_0264EFAC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264EFAC, void, arg0, arg1);
    u32 piVar1;
    u32 uVar2;

    if (gabi::load<s32>((u32)(arg0 + 0x16e0)) != arg1) {
        gabi::store<u32>((u32)(arg0 + 0x16e4), gabi::load<u32>(0x10094440u));
        if (gabi::load<s32>((u32)(arg0 + 0x16e0)) == 1) {
            piVar1 = (u32)(arg0 + gabi::load<s32>((u32)(arg0 + 0x16e8)) * 4 + 0x1658);
            if (gabi::load<s32>(piVar1) != 0) {
                gabi::call<void>(0x0263B4A0, gabi::load<s32>(piVar1));
            }
            uVar2 = gabi::load<u32>(0x10094480u);
            gabi::store<u32>((u32)(arg0 + 0x16e8), 0xffffffffu);
            gabi::store<u32>((u32)(arg0 + 0x16ec), uVar2);
            gabi::store<u32>((u32)(arg0 + 0x16f0), uVar2);
        } else if (gabi::load<s32>((u32)(arg0 + 0x16e0)) == 3) {
            piVar1 = (u32)(arg0 + gabi::load<s32>((u32)(arg0 + 0x16f8)) * 4 + 0x1658);
            if (gabi::load<s32>(piVar1) != 0) {
                gabi::call<void>(0x0263B4C4, gabi::load<s32>(piVar1));
            }
            gabi::store<u32>((u32)(arg0 + 0x16f8), 0xffffffffu);
        }
        if (arg1 != 0) {
            if (arg1 == 1) {
                piVar1 = (u32)(arg0 + gabi::load<s32>((u32)(arg0 + 0x16e8)) * 4 + 0x1658);
                if (gabi::load<s32>(piVar1) != 0) {
                    gabi::call<void>(0x0263B48C, gabi::load<s32>(piVar1), (s32)(u32)gabi::load<u8>((u32)(arg0 + 0x16f4)), gabi::load<f32>((u32)(arg0 + 0x16ec)), gabi::load<f32>((u32)(arg0 + 0x16f0)));
                    gabi::store<u32>((u32)(arg0 + 0x16e0), 1u);
                    return;
                }
            } else if (arg1 == 3 && ((piVar1 = (u32)(arg0 + gabi::load<s32>((u32)(arg0 + 0x16f8)) * 4 + 0x1658)), gabi::load<s32>(piVar1) != 0)) {
                gabi::call<void>(0x0263B4BC, gabi::load<s32>(piVar1));
            }
        }
        gabi::store<s32>((u32)(arg0 + 0x16e0), arg1);
    }
    return;
}

VERIFY(0x0264EFAC, func_0264EFAC);
