#include "paintsplash.h"

struct Frame_024C3498 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_024C3498()
{
    PAINTSPLASH_FUNC(0x024C3498, void);
    gabi::Local<Frame_024C3498> frame;
    s32 callRet0;

    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x1005B9B4u)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x1005B9B8u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(0x1005B934u));
    gabi::call<void>(0x0217FE2C, gabi::load<s32>(gabi::load<u32>(0x100B5F44u) + 0x28), (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x0218075C, gabi::load<s32>(gabi::load<u32>(0x100B5F44u) + 0x28), 3);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024C3498, func_024C3498);
