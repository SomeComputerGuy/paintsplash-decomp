#include "paintsplash.h"

struct Frame_02458DF0 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02458DF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02458DF0, void, arg0);
    gabi::Local<Frame_02458DF0> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4));
    gabi::call<void>(0x0211CB34, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8), 1);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02458DF0, func_02458DF0);
