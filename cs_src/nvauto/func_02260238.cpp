#include "paintsplash.h"

static void func_02260238(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260238, void, arg0);
    s32 temp_r10;
    s32 temp_r30;
    u32 temp_r0;
    u32 temp_r10_2;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0225A598, arg0);
    temp_r30 = gabi::call<s32>(0x021C888C, gabi::load<s32>(callRet0 + 0x98));
    callRet1 = gabi::call<s32>(0x0225C8D8, arg0, 2);
    if (callRet1 == 0 && gabi::call<s32>(0x0225C8D8, arg0, 0x80) == 0 && ((temp_r0 = gabi::load<u32>(arg0 + 0x538)), (0x0E000010 & temp_r0) == 0 != 0) && !(gabi::load<s32>(arg0 + 0x4EC) & 0x08000000)) {
        if (temp_r0 >> 5 & 1) {
            gabi::store<s32>(arg0 + 0x3C0, gabi::load<s32>(arg0 + 0x3C0) + 1);
        }
        if (temp_r30 != 0) {
            temp_r10 = gabi::load<s32>(temp_r30 + 0x84) | 2;
            gabi::store<s32>(temp_r30 + 0x84, temp_r10);
            gabi::store<s32>(temp_r30 + 0x84, temp_r10 & ~4 | gabi::load<u8>(arg0 + 0x64A) << 2 & 4);
            gabi::store<s32>(temp_r30 + 0x88, (s32)(gabi::load<s32>(temp_r30 + 0x88) & ~0x80000000u | gabi::load<u8>(arg0 + 0x64B) << 0x1F));
            gabi::store<f32>(temp_r30 + 0x8C, gabi::load<f32>(arg0 + 0x374));
            temp_r10_2 = gabi::load<u32>(arg0 + 0x378);
            if (temp_r10_2 >= 1) {
                if (temp_r10_2 != 1) {
                    return;
                }
                gabi::store<s32>(temp_r30 + 0x88, gabi::load<s32>(temp_r30 + 0x88) | 0x40000000);
                gabi::store<s32>(temp_r30 + 0x84, (s32)(gabi::load<s32>(temp_r30 + 0x84) & 0xFFFFFFFEu));
                return;
            }
            gabi::store<s32>(temp_r30 + 0x88, (s32)(gabi::load<s32>(temp_r30 + 0x88) & 0xBFFFFFFFu));
            gabi::store<s32>(temp_r30 + 0x84, gabi::load<s32>(temp_r30 + 0x84) | 1);
        }
    } else if (temp_r30 != 0) {
        gabi::store<s32>(temp_r30 + 0x88, gabi::load<s32>(temp_r30 + 0x88) & 0x3FFFFFFF);
        gabi::store<s32>(temp_r30 + 0x84, (s32)(gabi::load<s32>(temp_r30 + 0x84) & 0xFFFFFFF8u));
    }
}

VERIFY(0x02260238, func_02260238);
