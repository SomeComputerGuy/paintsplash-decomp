#include "paintsplash.h"

struct Frame_02247384 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02247384(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02247384, void, arg0);
    gabi::Local<Frame_02247384> frame;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0224674C, arg0);
    if (callRet0 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x104)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x100));
        gabi::call<void>(0x0211CB34, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8), 1);
        gabi::store<s32>(arg0 + 0x100, 0); gabi::store<s32>(arg0 + 0x104, 0);
    }
}

VERIFY(0x02247384, func_02247384);
