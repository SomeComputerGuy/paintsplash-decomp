#include "paintsplash.h"

struct Frame_025530C0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_025530C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025530C0, void, arg0);
    gabi::Local<Frame_025530C0> frame;
    s32 temp_r30;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r4;
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    temp_r30 = gabi::call<s32>(0x0211E564, arg0);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r12 = gabi::load<u32>(callRet0 + 0x6C);
    temp_r5 = gabi::load<s32>(temp_r12 + 0x18); temp_r6 = gabi::load<s32>(temp_r12 + 0x1C);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r5); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r6);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(callRet2 + 0x14)); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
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
    gabi::call<void>(0x022D0D0C, gabi::load<s32>(0x100B5EF8u), var_r4, temp_r30, 0x10);
    callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet3 + 0x14, 1);
}

VERIFY(0x025530C0, func_025530C0);
