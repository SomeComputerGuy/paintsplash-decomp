#include "paintsplash.h"

struct Frame_02162454 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02162454(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02162454, void, arg0);
    gabi::Local<Frame_02162454> frame;
    s32 temp_r3;
    s32 temp_r3_11;
    s32 temp_r3_13;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_7;
    s32 temp_r3_9;
    s32 temp_ret;
    u8 temp_r0;
    u8 temp_r0_2;
    u32 temp_r31;
    u32 temp_r31_2;
    u32 temp_r3_10;
    u32 temp_r3_12;
    u32 temp_r3_14;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_6;
    u32 temp_r3_8;
    u32 temp_ret_2;
    u32 temp_ret_3;
    s32 callRet0;
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;

    temp_r31 = (u32)(arg0 + gabi::load<s32>(arg0 + 0x57CC) * 0x28);
    temp_r31_2 = temp_r31 + 0x28;
    if (gabi::load<s32>(temp_r31 + 0x38) != 0) {
        temp_r0 = gabi::load<u8>(arg0 + 0x5822);
        if (gabi::load<u8>(arg0 + 0x5820) != temp_r0) {
            gabi::store<u8>(arg0 + 0x5820, temp_r0);
            temp_r0_2 = gabi::load<u8>(arg0 + 0x5823);
            if ((s32)temp_r0 != 0) {
                if ((s32)temp_r0_2 == 0) {
                    gabi::call<u64>(0x023778F4, gabi::load<s32>(temp_r31_2 + 0x10), gabi::load<s32>(arg0 + 0x1C));
                }
                gabi::store<s8>(gabi::load<s32>(temp_r31_2 + 0x10) + 0xE4, (s8)1);
                if ((s32)gabi::load<u8>(arg0 + 0x5821) != 0) {
                    if (gabi::load<s32>(temp_r31_2 + 0x24) != 0) {
                        temp_r3 = gabi::load<s32>(temp_r31_2 + 0x10);
                        temp_r3_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xB4), temp_r3);
                        gabi::store<s32>(temp_r3_2 + 0x84, gabi::load<s32>(temp_r3_2 + 0x84) | 4);
                    }
                }
            } else {
                if ((s32)temp_r0_2 == 0) {
                    gabi::call<u64>(0x023778A8, gabi::load<s32>(temp_r31_2 + 0x10));
                }
                gabi::store<s8>(gabi::load<s32>(temp_r31_2 + 0x10) + 0xE4, (s8)0);
                temp_r3_3 = gabi::load<s32>(temp_r31_2 + 0x10);
                temp_r3_4 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x24) + 0xB4), temp_r3_3);
                gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_4 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_4 + 0x9C));
                if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
                    temp_ret = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)); temp_retR4 = gabi::cpu->r[4];
                    if (temp_ret != 0) {
                        temp_r3_5 = gabi::load<s32>(temp_r31_2 + 0x10);
                        temp_r3_6 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 0x24) + 0xB4), temp_r3_5, temp_retR4);
                        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_6 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_6 + 0x9C));
                        callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
                        gabi::call<u64>(0x025A5998, callRet0, 1);
                    }
                }
            }
        }
        if (gabi::load<s32>(temp_r31_2 + 0x24) == 2) {
            temp_r3_7 = gabi::load<s32>(temp_r31_2 + 0x10);
            temp_ret_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_7 + 0x24) + 0xB4), temp_r3_7); temp_ret_2R4 = gabi::cpu->r[4];
            temp_r3_8 = temp_ret_2;
            gabi::store<s32>(temp_r3_8 + 0x84, (s32)(gabi::load<s32>(temp_r3_8 + 0x84) & 0xFFFFFFFDu));
            temp_r3_9 = gabi::load<s32>(temp_r31_2 + 0x10);
            temp_ret_3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_9 + 0x24) + 0xB4), temp_r3_9, temp_ret_2R4); temp_ret_3R4 = gabi::cpu->r[4];
            temp_r3_10 = temp_ret_3;
            gabi::store<s32>(temp_r3_10 + 0x84, (s32)(gabi::load<s32>(temp_r3_10 + 0x84) & 0xFFFFFFFEu));
            temp_r3_11 = gabi::load<s32>(temp_r31_2 + 0x10);
            temp_r3_12 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_11 + 0x24) + 0xB4), temp_r3_11, temp_ret_3R4);
            gabi::store<s32>(temp_r3_12 + 0x88, gabi::load<s32>(temp_r3_12 + 0x88) & 0x7FFFFFFF);
            temp_r3_13 = gabi::load<s32>(temp_r31_2 + 0x10);
            temp_r3_14 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_13 + 0x24) + 0xB4), temp_r3_13);
            gabi::store<s32>(temp_r3_14 + 0x84, (s32)(gabi::load<s32>(temp_r3_14 + 0x84) & 0xFFFFFFFBu));
        }
    }
}

VERIFY(0x02162454, func_02162454);
