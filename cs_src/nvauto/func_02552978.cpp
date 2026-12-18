#include "paintsplash.h"

struct Frame_02552978 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02552978(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02552978, void, arg0, arg1);
    gabi::Local<Frame_02552978> frame;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r9;
    s32 var_r31;
    s32 var_r3;
    u32 temp_r10;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r10 = gabi::load<u32>(callRet0 + 0x6C);
    temp_r0 = gabi::load<s32>(temp_r10 + 0x18); temp_r9 = gabi::load<s32>(temp_r10 + 0x1C);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r0); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r9);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r0_2 = gabi::load<s32>(callRet2 + 0x14); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_r0_2);
        var_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        if (var_r3 == 0) {
            goto block_4;
        }
        goto block_6;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    var_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    if (var_r3 == 0) {
block_4:
        var_r3 = gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
        if (var_r3 == 0) {
            callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet3 + 0x14, 1); var_r31 = 0x10077F5C;
        } else {
            goto block_6;
        }
    } else {
block_6:
        var_r31 = gabi::call<s32>(0x02263930, var_r3);
        callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet4 + 0x14, 1);
        if (var_r31 == 0) {
            var_r31 = 0x10077F5C;
        }
    }
    gabi::call<void>(0x0211E278, arg0, var_r31);
}

VERIFY(0x02552978, func_02552978);
