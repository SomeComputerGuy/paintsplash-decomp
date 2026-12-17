#include "paintsplash.h"

struct Frame_02497128 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02497128(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02497128, void, arg0, arg1, arg2, farg0);
    gabi::Local<Frame_02497128> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4));
    callRet0 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<void>(0x0212B218, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x7C), 0, (s32)gabi::ea(frame.get()->sp8), callRet0, arg2, farg0);
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02497128, func_02497128);
