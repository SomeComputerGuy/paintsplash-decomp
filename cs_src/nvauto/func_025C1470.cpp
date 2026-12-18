#include "paintsplash.h"

static void func_025C1470(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C1470, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_2;
    u32 temp_r3_11;
    u32 temp_r3_12;
    u32 temp_r3_13;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r3_9;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x3F8, 0x10088004);
        if (gabi::load<s32>(arg0 + 0x200) != 0) {
            gabi::store<s8>(arg0 + 0x1C4, (s8)0);
            gabi::call<void>(0xC00046F8, gabi::load<s32>(arg0 + 0x200), 0);
            gabi::call<void>(0x0241413C, gabi::load<s32>(arg0 + 0x200));
            gabi::store<s32>(arg0 + 0x200, 0);
            gabi::call<void>(0x0241413C, gabi::load<s32>(arg0 + 0x1FC));
            gabi::store<s32>(arg0 + 0x1FC, 0);
        }
        if (gabi::load<s32>(arg0 + 0x35C) != 0) {
            gabi::store<s8>(arg0 + 0x364, (s8)1);
            callRet0 = gabi::call<s32>(0x025DDE50);
            if (callRet0 == 0) {
                gabi::call<void>(0xC00046F8, gabi::load<s32>(arg0 + 0x35C), 0);
                gabi::call<void>(0x0241413C, gabi::load<s32>(arg0 + 0x360));
                gabi::store<s32>(arg0 + 0x360, 0);
                gabi::call<void>(0x0241413C, gabi::load<s32>(arg0 + 0x35C));
                gabi::store<s32>(arg0 + 0x35C, 0);
            }
        }
        gabi::call<void>(0x025BD798, gabi::load<s32>(arg0 + 0x388), 3);
        temp_r3 = gabi::load<s32>(arg0 + 0x38C);
        gabi::store<s32>(arg0 + 0x388, 0);
        if (temp_r3 != 0) {
            gabi::call<void>(0x025C8540, temp_r3);
            temp_r3_2 = gabi::load<s32>(arg0 + 0x38C);
            if (temp_r3_2 != 0) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x2C0) + 0xC), temp_r3_2, 3);
            }
            gabi::store<s32>(arg0 + 0x38C, 0);
        }
        temp_r3_3 = gabi::load<u32>(arg0 + 0x37C);
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0xD8) + 0x14), temp_r3_3, 3);
        }
        temp_r3_4 = gabi::load<u32>(arg0 + 0x384);
        gabi::store<u32>(arg0 + 0x37C, 0u);
        if (temp_r3_4 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x88) + 0x14), temp_r3_4, 3);
        }
        temp_r3_5 = gabi::load<u32>(arg0 + 0x380);
        gabi::store<u32>(arg0 + 0x384, 0u);
        if (temp_r3_5 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 0x2888) + 0x14), temp_r3_5, 3);
        }
        temp_r3_6 = gabi::load<u32>(arg0 + 0x378);
        gabi::store<u32>(arg0 + 0x380, 0u);
        if (temp_r3_6 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 0x340) + 0x14), temp_r3_6, 3);
        }
        temp_r3_7 = gabi::load<u32>(arg0 + 0x36C);
        gabi::store<u32>(arg0 + 0x378, 0u);
        if (temp_r3_7 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_7 + 0x740) + 0x14), temp_r3_7, 3);
        }
        gabi::store<u32>(arg0 + 0x36C, 0u);
        callRet1 = gabi::call<s32>(0x025DDE50);
        if (callRet1 == 0) {
            gabi::call<void>(0x025C113C, arg0);
            temp_r3_8 = gabi::load<u32>(arg0 + 0x358);
            if (temp_r3_8 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_8 + 0x264) + 0x14), temp_r3_8, 3);
            }
            gabi::store<u32>(arg0 + 0x358, 0u);
        }
        temp_r3_9 = gabi::load<u32>(arg0 + 0x368);
        if (temp_r3_9 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_9 + 0x48) + 0xC), temp_r3_9, 3);
        }
        gabi::store<u32>(arg0 + 0x368, 0u);
        temp_r3_10 = gabi::load<s32>(0x100B5F34u);
        if (temp_r3_10 != 0) {
            gabi::call<void>(0x025DFB10, temp_r3_10, gabi::load<s32>(arg0 + 0x15C));
        }
        gabi::call<void>(0x024140A0, gabi::load<s32>(arg0 + 0x348));
        gabi::call<void>(0x024140A0, gabi::load<s32>(arg0 + 0x350));
        gabi::call<void>(0xC00046C8, 0x10165D44);
        gabi::call<void>(0xC0004678, 0);
        gabi::call<void>(0xC0004750, (s32)gabi::cpu->r[3], 0x025C142C, 1);
        gabi::call<void>(0xC00047D0, 0x10165D44, 1);
        gabi::store<s32>(gabi::load<u32>(arg0 + 4) + 4, 0);
        temp_r3_11 = gabi::load<u32>(arg0 + 0x254);
        gabi::store<s32>(arg0 + 0x148, 0);
        if (temp_r3_11 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_11 + 4) + 0xC), temp_r3_11, 3);
        }
        temp_r3_12 = gabi::load<u32>(arg0 + 0x258);
        if (temp_r3_12 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_12 + 4) + 0xC), temp_r3_12, 3);
        }
        callRet2 = gabi::call<s32>(0x025DDE50);
        if (callRet2 == 0) {
            temp_r3_13 = gabi::load<u32>(arg0 + 4);
            if (temp_r3_13 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_13 + 0x2CC) + 0xC), temp_r3_13, 3);
            }
            gabi::store<u32>(arg0 + 4, 0u);
        }
        gabi::call<void>(0x026D528C, arg0 + 8, 2);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x025C1470, func_025C1470);
