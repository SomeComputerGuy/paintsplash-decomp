#include "paintsplash.h"

struct Frame_025190E0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static s32 func_025190E0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025190E0, s32, arg0, arg1, arg2);
    gabi::Local<Frame_025190E0> frame;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    temp_r30 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r31_2 = gabi::call<s32>(0x0211E564, arg1);
    callRet0 = gabi::call<s32>(0x0211E564, arg2);
    temp_r31 = gabi::call<s32>(0x022644A4, temp_r30, temp_r31_2, callRet0);
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet1 + 0x14, 1);
    return temp_r31;
}

VERIFY(0x025190E0, func_025190E0);
