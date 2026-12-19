#include "paintsplash.h"

static void func_021ADB04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021ADB04, void, arg0);
    gabi::NativeFrame<0x80u> frame;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_r11;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;

    temp_r29 = arg0 + 0x2FD0;
    if ((s32)gabi::load<u8>(arg0 + 0x2FD8) != 0) {
        callRet0 = gabi::call<s32>(0x021ADAA0, arg0);
        gabi::call<void>(0x021ADA50, (s32)(frame + 0x30), callRet0, 0x10020C44);
        temp_r30 = gabi::call<s32>(0x02414A40, temp_r29);
        gabi::call<void>(0x021ADAB8, (s32)(frame + 0x50), temp_r29 + 8);
        gabi::store<s32>((frame + 0x10), gabi::load<s32>(temp_r30 + 0x28)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(temp_r30 + 0x2C));
        temp_r28 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x30));
        callRet1 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x50));
        temp_ret = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), temp_r28, (s32)(frame + 0x10), callRet1, 0, 0x8000, 0); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<s32>(temp_r29 + 0x208, temp_r3); gabi::store<u32>(temp_r29 + 0x20C, temp_r4);
        gabi::call<void>(0x02011918, (s32)(frame + 0x50), 1, 0);
        gabi::call<void>(0x02011918, (s32)(frame + 0x30), 1, 0);
        temp_r28_2 = gabi::call<s32>(0x02414A40, temp_r29 + 0x208);
        gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x20), gabi::load<s32>(temp_r29 + 0x434));
        temp_r11 = gabi::load<u32>(temp_r28_2 + 0x6C);
        gabi::store<s32>(temp_r11 + 0x10, gabi::load<s32>((frame + 0x20))); gabi::store<s32>(temp_r11 + 0x14, gabi::load<s32>((frame + 0x24)));
        callRet2 = gabi::call<s32>(0x02414A40, temp_r29 + 0x208);
        gabi::call<void>(0x021162AC, callRet2, gabi::load<s32>(gabi::load<s32>(arg0 + 0x1E0) + 0xA0));
        gabi::store<u32>((frame + 0x1C), gabi::load<u32>(temp_r29 + 0x20C)); gabi::store<s32>((frame + 0x18), gabi::load<s32>(temp_r29 + 0x208));
        gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x18));
    }
}

VERIFY(0x021ADB04, func_021ADB04);
