#include "paintsplash.h"

static void func_025A9BDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A9BDC, void, arg0);
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 temp_ret_4;
    u32 temp_r4;
    s32 callRet0;
    s32 callRet1;
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;
    u32 temp_ret_4R4;

    callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x98);
    if (callRet0 == 0) {
        temp_r28 = gabi::call<s32>(0x02414A40, arg0 + 0x20);
        temp_r29 = gabi::call<s32>(0x02414A40, arg0 + 0x28);
        temp_r30 = gabi::call<s32>(0x02414A40, arg0 + 0x50);
        temp_ret = gabi::call<s32>(0x02414A40, arg0 + 0x38); temp_retR4 = gabi::cpu->r[4];
        temp_r4 = temp_retR4; temp_r31 = temp_ret;
        if (temp_r30 == 0) {
            if (temp_r31 == 0) {
                if (temp_r28 == 0) {
                    if (temp_r29 == 0) {
                        gabi::store<s32>(arg0 + 0xB4, 0);
                        return;
                    }
                    goto block_15;
                }
                temp_ret_2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r28 + 0xC) + 0xE4), temp_r28, temp_r4); temp_ret_2R4 = gabi::cpu->r[4];
                if (temp_ret_2 == 0) {
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r28 + 0x18) + 0x84), temp_r28 + 0x10, temp_ret_2R4, gabi::load<f32>(arg0 + 0xC8), gabi::load<f32>(arg0 + 0xA8));
                }
                if (temp_r29 != 0) {
block_15:
                    temp_ret_3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r29 + 0xC) + 0xE4), temp_r29); temp_ret_3R4 = gabi::cpu->r[4];
                    if (temp_ret_3 == 0) {
                        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r29 + 0x18) + 0x84), temp_r29 + 0x10, temp_ret_3R4, gabi::load<f32>(arg0 + 0xC8), gabi::load<f32>(arg0 + 0xA8));
                    }
                }
                gabi::store<s32>(arg0 + 0xB4, 5);
            } else {
                temp_ret_4 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r31 + 0xC) + 0xE4), temp_r31, temp_r4); temp_ret_4R4 = gabi::cpu->r[4];
                if (temp_ret_4 == 0) {
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r31 + 0x18) + 0x84), temp_r31 + 0x10, temp_ret_4R4, gabi::load<f32>(arg0 + 0xC8), gabi::load<f32>(arg0 + 0xA8));
                }
                gabi::store<s32>(arg0 + 0xB4, 6);
            }
        } else {
            callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r30 + 0xC) + 0xE4), temp_r30, temp_r4);
            if (callRet1 == 0) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r30 + 0x18) + 0x84), temp_r30 + 0x10, gabi::load<f32>(arg0 + 0xC8), gabi::load<f32>(arg0 + 0xA8));
            }
            gabi::store<s32>(arg0 + 0xB4, 7);
        }
    }
}

VERIFY(0x025A9BDC, func_025A9BDC);
