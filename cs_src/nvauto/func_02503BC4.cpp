#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02503BC4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_02503BC4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02503BC4, void, arg0);
    gabi::Local<Frame_02503BC4> frame;
    u32 temp_r3;
    u32 temp_r10;

    temp_r10 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    temp_r3 = (u32)gabi::call<s32>(0x0223C904, gabi::load<s32>(gabi::load<s32>(temp_r10 + 0x19C) * 4 + gabi::load<s32>(temp_r10 + 0x180)));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x14), gabi::ea(frame.get()->sp8), temp_r3);
    gabi::store<f32>(arg0 + 4, (f32)gabi::load<s32>(gabi::ea(frame.get()->spC))); gabi::store<f32>(arg0, gabi::load<f32>(gabi::ea(frame.get()->sp8))); gabi::store<f32>(arg0 + 8, (f32)gabi::load<s32>(gabi::ea(frame.get()->sp10)));
}

VERIFY(0x02503BC4, func_02503BC4);
