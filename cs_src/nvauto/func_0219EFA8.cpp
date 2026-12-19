#include "paintsplash.h"
#include "Class_0219EFA8.h"
#include "g_globals.h"

struct Frame_0219EFA8 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0219EFA8(Class_0219EFA8* arg0)
{
    PAINTSPLASH_FUNC(0x0219EFA8, void, arg0);
    gabi::Local<Frame_0219EFA8> frame;
    s32 temp_r3;

    gabi::call<void>(0x021AB81C, gabi::load<s32>(g_100B5F44.get() + 0x20));
    temp_r3 = gabi::load<s32>(g_100B5F44.get() + 0x20);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x74), temp_r3);
    gabi::call<void>(0x024292BC, (s32)(g_100B5F44.get() + 0x668));
    gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x2C54.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x2C50.get());
    gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), g_1001FBA8.get());
    arg0->field_0x2C4D = (s8)((s8)0);
}

VERIFY(0x0219EFA8, func_0219EFA8);
