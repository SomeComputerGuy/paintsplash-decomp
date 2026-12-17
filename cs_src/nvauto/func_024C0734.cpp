#include "paintsplash.h"

struct Frame_024C0734 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_024C0734(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024C0734, void, arg0, farg0);
    gabi::Local<Frame_024C0734> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4));
    gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), farg0);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024C0734, func_024C0734);
