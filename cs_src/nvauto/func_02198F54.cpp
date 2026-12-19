#include "paintsplash.h"
#include "Class_0219900C.h"
#include "g_globals.h"

struct Frame_02198F54 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02198F54(Class_0219900C* arg0)
{
    PAINTSPLASH_FUNC(0x02198F54, void, arg0);
    gabi::Local<Frame_02198F54> frame;
    u32 temp_r3;
    u32 temp_r3_2;

    if ((s32)arg0->field_0x1.get() != 0) {
        gabi::call<void>(0x0242CDD4, (s32)(g_100B5F44.get() + 0x668));
        temp_r3 = gabi::load<u32>(g_100B5F44.get() + 0x20);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24), temp_r3);
        temp_r3_2 = gabi::load<u32>(g_100B5F44.get() + 0x30);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x24), temp_r3_2);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x2C50.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x2C54.get());
        gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), g_1001FBA8.get());
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x44), gabi::ea(arg0));
        gabi::call<void>(0x0217AD38, gabi::ea(arg0));
    }
}

VERIFY(0x02198F54, func_02198F54);
