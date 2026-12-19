#include "paintsplash.h"

struct Frame_022AD2B8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_022AD2B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AD2B8, void, arg0, arg1);
    gabi::Local<Frame_022AD2B8> frame;
    f32 temp_f1;
    s32 temp_r31;
    s32 temp_r7;
    s32 var_r31;
    s8 temp_r3;
    u8 temp_r28;
    s32 callRet0;
    f32 callRet1;

    callRet0 = gabi::call<s32>(0x0225D498, arg1);
    if (callRet0 == 0) {
        gabi::call<void>(0x022AA7B0, gabi::load<s32>(arg0 + 0x40), arg1);
        return;
    }
    temp_f1 = gabi::load<f32>(0x1002DA48u); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f1);
    temp_r3 = gabi::call<s8>(0x022AACC8, arg1, (s32)gabi::ea(frame.get()->sp8), temp_f1, temp_f1);
    gabi::store<s8>(arg0 + 0xC, temp_r3);
    temp_r28 = gabi::load<u8>(arg0 + 0xD);
    if (temp_r3 != 0) {
        gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 0x14, gabi::load<s32>(gabi::ea(frame.get()->spC)));
    }
    var_r31 = arg1;
    if (var_r31 != 0) {
        var_r31 = gabi::call<s32>(0x022692E4, arg1);
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp10), var_r31);
    if (var_r31 != 0) {
        var_r31 = gabi::load<s32>(var_r31 + 0x14);
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp18), var_r31); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
    temp_r31 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp10));
    callRet1 = gabi::call<f32>(0x0226132C, arg1);
    temp_r7 = !(callRet1 < gabi::load<f32>(temp_r31 + 0xB48));
    gabi::store<u8>(arg0 + 0xD, (u8)temp_r7);
    if (temp_r7 != 0) {
        if ((s32)temp_r28 == 0) {
            gabi::call<void>(0x022A9DF0, gabi::load<s32>(arg0 + 0x40), arg1, gabi::load<s32>(arg0 + 0x14), gabi::load<f32>(arg0 + 0x10));
            gabi::call<void>(0x022AA2B4, gabi::load<s32>(arg0 + 0x40), arg1, gabi::load<s32>(arg0 + 0x14), (s32)(u8)gabi::load<s8>(arg0 + 0xC), gabi::load<f32>(arg0 + 0x10));
            return;
        }
        goto block_13;
    }
    if ((s32)temp_r28 != 0) {
        gabi::call<void>(0x022AA01C, gabi::load<s32>(arg0 + 0x40), arg1, gabi::load<s32>(arg0 + 0x14), gabi::load<f32>(arg0 + 0x10));
    }
block_13:
    gabi::call<void>(0x022AA2B4, gabi::load<s32>(arg0 + 0x40), arg1, gabi::load<s32>(arg0 + 0x14), (s32)(u8)gabi::load<s8>(arg0 + 0xC), gabi::load<f32>(arg0 + 0x10));
}

VERIFY(0x022AD2B8, func_022AD2B8);
