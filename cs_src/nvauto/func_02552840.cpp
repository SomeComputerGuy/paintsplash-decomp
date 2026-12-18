#include "paintsplash.h"

struct Frame_02552840 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static f32 func_02552840(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02552840, f32, arg0);
    gabi::Local<Frame_02552840> frame;
    f32 temp_f31;
    s32 temp_r11;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r3;
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r12 = gabi::load<u32>(callRet0 + 0x6C);
    temp_r7 = gabi::load<s32>(temp_r12 + 0x18); temp_r8 = gabi::load<s32>(temp_r12 + 0x1C);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r7); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r8);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r11 = gabi::load<s32>(callRet2 + 0x14); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_r11);
        var_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        if (var_r3 != 0) {
            temp_f31 = gabi::call<f32>(0x02264550, var_r3, arg0);
            callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet3 + 0x14, 1);
            return temp_f31;
        }
        goto block_4;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    var_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    if (var_r3 == 0) {
block_4:
        var_r3 = gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
        if (var_r3 == 0) {
            callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet4 + 0x14, 1);
            return gabi::load<f32>(0x10077ED8u);
        }
        temp_f31 = gabi::call<f32>(0x02264550, var_r3, arg0);
        callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet5 + 0x14, 1);
        return temp_f31;
    }
    temp_f31 = gabi::call<f32>(0x02264550, var_r3, arg0);
    callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet6 + 0x14, 1);
    return temp_f31;
}

VERIFY(0x02552840, func_02552840);
