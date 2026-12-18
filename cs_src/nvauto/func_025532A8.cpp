#include "paintsplash.h"

struct Frame_025532A8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_025532A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025532A8, void, arg0, arg1);
    gabi::Local<Frame_025532A8> frame;
    s32 temp_r10;
    s32 temp_r12_2;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r9;
    s32 var_r4;
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    temp_r29 = gabi::call<s32>(0x0211E564, arg0);
    temp_r30 = gabi::call<s32>(0x0211E564, arg1);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r12 = gabi::load<u32>(callRet0 + 0x6C);
    temp_r9 = gabi::load<s32>(temp_r12 + 0x18); temp_r10 = gabi::load<s32>(temp_r12 + 0x1C);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r9); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r10);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r12_2 = gabi::load<s32>(callRet2 + 0x14); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_r12_2);
        var_r4 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        if (var_r4 == 0) {
            goto block_4;
        }
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
        var_r4 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        if (var_r4 == 0) {
block_4:
            var_r4 = gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
        }
    }
    gabi::call<void>(0x022D2F64, gabi::load<s32>(0x100B5EF8u), var_r4, temp_r29, temp_r30, 0x10);
    callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet3 + 0x14, 1);
}

VERIFY(0x025532A8, func_025532A8);
