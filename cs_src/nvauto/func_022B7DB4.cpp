#include "paintsplash.h"

struct Frame_022B7DB4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x4];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x4];
    u8 sp48[0x4];
    u8 sp4C[0x4];
};

static void func_022B7DB4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B7DB4, void, arg0, arg1);
    gabi::Local<Frame_022B7DB4> frame;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 var_r4;
    u32 temp_r26;
    u32 temp_r27;
    u32 temp_r30;
    u32 temp_r30_2;
    u32 temp_r30_3;
    u32 temp_r30_4;
    u32 temp_r30_5;
    u32 temp_r30_6;
    u32 temp_r30_7;
    u32 temp_r30_8;
    u32 temp_r30_9;
    u32 var_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    s32 callRet11;

    gabi::call<void>(0x022BAE20, gabi::load<s32>(arg0 + 0xAB01C));
    temp_r27 = (u32)(arg0 + arg1 * 0x558);
    temp_r0 = gabi::load<s32>(temp_r27 + 0x554);
    switch (temp_r0) {
    case 4:
        gabi::call<void>(0x022BACF4, gabi::load<s32>(arg0 + 0xAB01C), 6);
        var_r30 = temp_r27 + 0x500;
        callRet0 = gabi::call<s32>(0x02414A40, (s32)var_r30);
        if (callRet0 != 0) {
block_12:
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(var_r30)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(var_r30 + 4));
            gabi::call<void>(0x022BB970, gabi::load<s32>(arg0 + 0xAB01C), (s32)gabi::ea(frame.get()->sp8));
            gabi::store<s32>(var_r30, 0); gabi::store<s32>(var_r30 + 4, 0);
        }
        break;
    case 3:
        gabi::call<void>(0x022BACF4, gabi::load<s32>(arg0 + 0xAB01C), 7);
        var_r30 = temp_r27 + 0x500;
        callRet1 = gabi::call<s32>(0x02414A40, (s32)var_r30);
        if (callRet1 != 0) {
            goto block_12;
        }
        break;
    case 2:
        gabi::call<void>(0x022BACF4, gabi::load<s32>(arg0 + 0xAB01C), 8);
        var_r30 = temp_r27 + 0x500;
        callRet2 = gabi::call<s32>(0x02414A40, (s32)var_r30);
        if (callRet2 != 0) {
            goto block_12;
        }
        break;
    default:
        var_r4 = 0xA;
        if (temp_r0 == 1) {
            var_r4 = 9;
        }
        gabi::call<void>(0x022BACF4, gabi::load<s32>(arg0 + 0xAB01C), var_r4);
        var_r30 = temp_r27 + 0x500;
        callRet3 = gabi::call<s32>(0x02414A40, (s32)var_r30);
        if (callRet3 != 0) {
            goto block_12;
        }
        break;
    }
    temp_r30 = temp_r27 + 0x508;
    callRet4 = gabi::call<s32>(0x02414A40, (s32)temp_r30);
    if (callRet4 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r27 + 0x508)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r30 + 4));
        gabi::call<void>(0x022BB970, gabi::load<s32>(arg0 + 0xAB01C), (s32)gabi::ea(frame.get()->sp10));
        gabi::store<s32>(temp_r27 + 0x508, 0);
        gabi::store<s32>(temp_r30 + 4, 0);
    }
    temp_r26 = temp_r27 + 0x510;
    callRet5 = gabi::call<s32>(0x02414A40, (s32)temp_r26);
    if (callRet5 != 0) {
        temp_r3 = gabi::load<s32>(temp_r27 + 0x548);
        if (temp_r3 != 0) {
            gabi::call<void>(0x021E852C, temp_r3);
        }
        temp_r30_2 = gabi::load<u32>(temp_r27 + 0x54C);
        if (temp_r30_2 != 0u) {
            temp_r4 = gabi::load<s32>(temp_r30_2 + 0x18);
            if (temp_r4 != 0) {
                gabi::call<void>(0x02158C90, (s32)temp_r30_2, temp_r4);
                gabi::store<s32>(temp_r30_2 + 0x18, 0);
            }
        }
        gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r27 + 0x510)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r26 + 4));
        gabi::call<void>(0x022BB970, gabi::load<s32>(arg0 + 0xAB01C), (s32)gabi::ea(frame.get()->sp18));
        gabi::store<s32>(temp_r27 + 0x510, 0);
        gabi::store<s32>(temp_r26 + 4, 0);
        temp_r3_2 = gabi::load<s32>(temp_r27 + 0x548);
        if (temp_r3_2 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x210) + 0xC), temp_r3_2, 3);
        }
        temp_r30_3 = gabi::load<u32>(temp_r27 + 0x54C);
        if (temp_r30_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r30_3 + 0x1C) + 0xC), temp_r30_3, 3);
        }
        gabi::store<u32>(temp_r27 + 0x54C, 0u); gabi::store<s32>(temp_r27 + 0x548, 0);
    }
    temp_r30_4 = temp_r27 + 0x518;
    callRet6 = gabi::call<s32>(0x02414A40, (s32)temp_r30_4);
    if (callRet6 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(temp_r27 + 0x518)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(temp_r30_4 + 4));
        gabi::call<void>(0x022BB970, gabi::load<s32>(arg0 + 0xAB01C), (s32)gabi::ea(frame.get()->sp20));
        gabi::store<s32>(temp_r27 + 0x518, 0);
        gabi::store<s32>(temp_r30_4 + 4, 0);
    }
    temp_r30_5 = temp_r27 + 0x520;
    callRet7 = gabi::call<s32>(0x02414A40, (s32)temp_r30_5);
    if (callRet7 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(temp_r27 + 0x520)); gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(temp_r30_5 + 4));
        gabi::call<void>(0x022BB970, gabi::load<s32>(arg0 + 0xAB01C), (s32)gabi::ea(frame.get()->sp28));
        gabi::store<s32>(temp_r27 + 0x520, 0);
        gabi::store<s32>(temp_r30_5 + 4, 0);
    }
    temp_r30_6 = temp_r27 + 0x528;
    callRet8 = gabi::call<s32>(0x02414A40, (s32)temp_r30_6);
    if (callRet8 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp30), gabi::load<s32>(temp_r27 + 0x528)); gabi::store<s32>(gabi::ea(frame.get()->sp34), gabi::load<s32>(temp_r30_6 + 4));
        gabi::call<void>(0x022BB970, gabi::load<s32>(arg0 + 0xAB01C), (s32)gabi::ea(frame.get()->sp30));
        gabi::store<s32>(temp_r27 + 0x528, 0);
        gabi::store<s32>(temp_r30_6 + 4, 0);
    }
    temp_r30_7 = temp_r27 + 0x530;
    callRet9 = gabi::call<s32>(0x02414A40, (s32)temp_r30_7);
    if (callRet9 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp38), gabi::load<s32>(temp_r27 + 0x530)); gabi::store<s32>(gabi::ea(frame.get()->sp3C), gabi::load<s32>(temp_r30_7 + 4));
        gabi::call<void>(0x022BB970, gabi::load<s32>(arg0 + 0xAB01C), (s32)gabi::ea(frame.get()->sp38));
        gabi::store<s32>(temp_r27 + 0x530, 0);
        gabi::store<s32>(temp_r30_7 + 4, 0);
    }
    temp_r30_8 = temp_r27 + 0x538;
    callRet10 = gabi::call<s32>(0x02414A40, (s32)temp_r30_8);
    if (callRet10 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp40), gabi::load<s32>(temp_r27 + 0x538)); gabi::store<s32>(gabi::ea(frame.get()->sp44), gabi::load<s32>(temp_r30_8 + 4));
        gabi::call<void>(0x022BB970, gabi::load<s32>(arg0 + 0xAB01C), (s32)gabi::ea(frame.get()->sp40));
        gabi::store<s32>(temp_r27 + 0x538, 0);
        gabi::store<s32>(temp_r30_8 + 4, 0);
    }
    temp_r30_9 = temp_r27 + 0x540;
    callRet11 = gabi::call<s32>(0x02414A40, (s32)temp_r30_9);
    if (callRet11 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp48), gabi::load<s32>(temp_r27 + 0x540)); gabi::store<s32>(gabi::ea(frame.get()->sp4C), gabi::load<s32>(temp_r30_9 + 4));
        gabi::call<void>(0x022BB970, gabi::load<s32>(arg0 + 0xAB01C), (s32)gabi::ea(frame.get()->sp48));
        gabi::store<s32>(temp_r27 + 0x540, 0);
        gabi::store<s32>(temp_r30_9 + 4, 0);
    }
    gabi::call<void>(0x0274DF3C, (s32)temp_r27, 0x156);
    gabi::call<void>(0x022B7D78, arg0);
    gabi::call<void>(0x022BAE2C, gabi::load<s32>(arg0 + 0xAB01C));
}

VERIFY(0x022B7DB4, func_022B7DB4);
