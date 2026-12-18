#include "paintsplash.h"

struct Frame_0216D144 {
    u8 sp8[0x10];
};

static void func_0216D144(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216D144, void, arg0);
    gabi::Local<Frame_0216D144> frame;
    s32 iVar1;
    u8 bVar2;

    if (gabi::load<s8>(0x100B34AFu) == '\0') {
        gabi::call<void>(0x0212EB84, gabi::load<s32>((u32)(arg0 + 0xc)), (s32)gabi::ea(frame.get()->sp8));
        iVar1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        iVar1 = gabi::call<s32>(0x021348B0, iVar1);
        if (gabi::load<s32>((u32)(arg0 + 0x14)) == 0) {
            gabi::call<void>(0x0212A974, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x7c)), 0, 0xd, gabi::load<f32>(0x1001C2F0u), gabi::load<f32>(0x1001C2F4u));
            bVar2 = gabi::call<u8>(0x021ADC64, iVar1);
            if (bVar2) {
                gabi::call<void>(0x021B00D0, iVar1, iVar1 + 0x3364, iVar1 + 0x3384, 0x1001c310, 0x1001c2f8, 0);
                gabi::store<u32>((u32)(arg0 + 0x14), 1u);
            } else {
                gabi::call<void>(0x021AFEFC, iVar1, 0x1001c2fc, 0x1001c2f8, 0);
                gabi::store<u32>((u32)(arg0 + 0x14), 1u);
            }
        } else if (gabi::load<s32>((u32)(arg0 + 0x14)) != 1) {
            return;
        }
        iVar1 = gabi::call<s32>(0x021B35B4, iVar1);
        if (iVar1 == 0 && gabi::load<s8>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x7c)) + 0x340)) == '\0') {
            gabi::store<u32>((u32)(arg0 + 0x10), 2u);
            gabi::store<u32>((u32)(arg0 + 0x14), 0u);
        }
    } else {
        gabi::store<u32>((u32)(arg0 + 0x10), 4u);
        gabi::store<u32>((u32)(arg0 + 0x14), 0u);
    }
    return;
}

VERIFY(0x0216D144, func_0216D144);
