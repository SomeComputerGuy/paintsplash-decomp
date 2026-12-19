#include "paintsplash.h"
#include "Class_10020D80.h"
#include "g_globals.h"

struct Frame_021ACA9C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_021ACA9C(Class_10020D80* arg0)
{
    PAINTSPLASH_FUNC(0x021ACA9C, void, arg0);
    gabi::Local<Frame_021ACA9C> frame;
    s32 temp_r30;
    s32 callRet0;

    temp_r30 = gabi::ea(arg0) + 0x2FD0;
    callRet0 = gabi::call<s32>(0x02414A40, temp_r30);
    if (callRet0 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r30 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x2FD0.get());
        gabi::call<void>(0x0216B9C8, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp8));
        arg0->field_0x2FD0 = 0;
        gabi::store<s32>(temp_r30 + 4, 0);
    }
    if ((s32)arg0->field_0x3B1.get() != 0) {
        gabi::call<void>(0x02138850, gabi::ea(arg0) + 0x3B0);
    }
}

VERIFY(0x021ACA9C, func_021ACA9C);
