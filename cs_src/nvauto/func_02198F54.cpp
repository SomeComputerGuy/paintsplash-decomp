#include "paintsplash.h"

struct Frame_02198F54 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02198F54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02198F54, void, arg0);
    gabi::Local<Frame_02198F54> frame;
    u32 temp_r3;
    u32 temp_r3_2;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        gabi::call<void>(0x0242CDD4, (s32)(gabi::load<u32>(0x100B5F44u) + 0x668));
        temp_r3 = gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x20);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24), temp_r3);
        temp_r3_2 = gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x30);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x24), temp_r3_2);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x2C50)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x2C54));
        gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), gabi::load<f32>(0x1001FBA8u));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x44), arg0);
        gabi::call<void>(0x0217AD38, arg0);
    }
}

VERIFY(0x02198F54, func_02198F54);
