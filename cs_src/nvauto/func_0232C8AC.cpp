#include "paintsplash.h"

struct Frame_0232C8AC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_0232C8AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0232C8AC, void, arg0);
    gabi::Local<Frame_0232C8AC> frame;
    f32 arg2;
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x0231F088, arg0);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x10038010u)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x10038010u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(0x10038010u)); arg2 = gabi::load<f32>((u32)(iVar1 + 4));
    if ((gabi::load<u32>((u32)(iVar1 + 0x28)) >> 2 & 1) != 0) {
        arg2 = gabi::load<f32>((u32)(iVar1 + 0x1c));
    }
    gabi::call<void>(0x02320824, arg0, (s32)gabi::ea(frame.get()->sp8), arg2);
    gabi::call<void>(0x02320720, arg0, gabi::load<f32>(gabi::ea(frame.get()->sp8)), gabi::load<f32>(gabi::ea(frame.get()->spC)), gabi::load<f32>(gabi::ea(frame.get()->sp10)));
    return;
}

VERIFY(0x0232C8AC, func_0232C8AC);
