#include "paintsplash.h"

static void func_022541C8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022541C8, void, arg0, arg1);
    gabi::NativeFrame<0x180u> frame;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r11;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 temp_r9;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_r11 = gabi::load<u32>(arg0 + 0x20);
    if (temp_r11 != 0u) {
        if (gabi::load<s32>(temp_r11 + 4) != 0) {
            gabi::call<s32>(0x0225BB58, gabi::load<s32>(arg0));
            gabi::call<void>(0x02747AE0, (s32)(frame + 0x70), 0x1002A038);
            gabi::call<void>(0x0211E278, (s32)(frame + 0x30), (s32)(frame + 0x70));
            if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x20) + 4) == 0) {
                gabi::call<void>(0x0211E278, (s32)(frame + 0x50), 0x1002A040);
                temp_r7 = gabi::load<u32>(arg0 + 0x20);
                gabi::store<s32>((frame + 0x10), gabi::load<s32>(temp_r7 + 8)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(temp_r7 + 0xC));
                temp_r31 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x30));
                callRet0 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x50));
                temp_ret = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), temp_r31, (s32)(frame + 0x10), callRet0, 0, arg1, 0); temp_retR4 = gabi::cpu->r[4];
                temp_r3 = temp_ret; temp_r4 = temp_retR4;
                gabi::store<s32>(arg0 + 8, temp_r3); gabi::store<u32>(arg0 + 0xC, temp_r4);
                gabi::call<void>(0x02011918, (s32)(frame + 0x50), 1, 0);
                gabi::call<void>(0x02011918, (s32)(frame + 0x30), 1, 0);
                callRet1 = gabi::call<s32>(0x02414A40, arg0 + 8);
                if (callRet1 != 0) {
                    goto block_6;
                }
            } else {
                gabi::call<void>(0x02747AE0, (s32)(frame + 0x70), 0x1002A044);
                gabi::call<void>(0x0211E278, (s32)(frame + 0x50), (s32)(frame + 0x70));
                temp_r7_2 = gabi::load<u32>(arg0 + 0x20);
                gabi::store<s32>((frame + 0x10), gabi::load<s32>(temp_r7_2 + 8)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(temp_r7_2 + 0xC));
                temp_r31_2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x30));
                callRet2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x50));
                temp_ret_2 = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), temp_r31_2, (s32)(frame + 0x10), callRet2, 0, arg1, 0); temp_ret_2R4 = gabi::cpu->r[4];
                temp_r3_2 = temp_ret_2; temp_r4_2 = temp_ret_2R4;
                gabi::store<u32>(arg0 + 0xC, temp_r4_2); gabi::store<s32>(arg0 + 8, temp_r3_2);
                gabi::call<void>(0x02011918, (s32)(frame + 0x50), 1, 0);
                gabi::call<void>(0x02011918, (s32)(frame + 0x30), 1, 0);
                callRet3 = gabi::call<s32>(0x02414A40, arg0 + 8);
                if (callRet3 != 0) {
block_6:
                    temp_r31_3 = gabi::call<s32>(0x02414A40, arg0 + 8);
                    gabi::call<void>(0x02256BA0, (s32)(frame + 0x20), gabi::load<s32>(arg0), 1);
                    temp_r9 = gabi::load<u32>(temp_r31_3 + 0x6C);
                    gabi::store<s32>(temp_r9, gabi::load<s32>((frame + 0x20))); gabi::store<s32>(temp_r9 + 4, gabi::load<s32>((frame + 0x24)));
                    gabi::store<s32>((frame + 0x18), gabi::load<s32>(arg0 + 8)); gabi::store<u32>((frame + 0x1C), gabi::load<u32>(arg0 + 0xC));
                    gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x18));
                }
            }
        }
        gabi::store<u32>(arg0 + 0x20, 0u);
    }
}

VERIFY(0x022541C8, func_022541C8);
