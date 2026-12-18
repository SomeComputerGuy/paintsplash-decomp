#include "paintsplash.h"

struct Frame_024BBD28 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_024BBD28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x024BBD28, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_024BBD28> frame;
    s32 temp_r26;
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg0) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, arg0);
        temp_r26 = gabi::call<s32>(0x02134D2C, callRet0);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg2 + 4));
        temp_r31 = gabi::call<s32>(0x0211E564, arg1);
        callRet1 = gabi::call<s32>(0x0211E564, arg3);
        gabi::call<void>(0x0215C300, temp_r26, temp_r31, (s32)gabi::ea(frame.get()->sp8), callRet1, arg4);
        callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet2 + 0x14, 1);
    }
}

VERIFY(0x024BBD28, func_024BBD28);
