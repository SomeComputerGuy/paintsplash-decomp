#include "paintsplash.h"
#include "Class_0231E3D0.h"

struct Frame_0231E3D0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0231E3D0(Class_0231E3D0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231E3D0, void, arg0, arg1);
    gabi::Local<Frame_0231E3D0> frame;
    s32 callRet0;

    if (arg0->field_0xC84.get() == (u32)arg1) {
        gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
        gabi::call<void>(0x0226DCAC, gabi::ea(arg0) + 0xAC0, (s32)gabi::ea(frame.get()->sp8));
        callRet0 = gabi::call<s32>(0x0225BB58, arg1);
        gabi::call<void>(0x0231DE44, gabi::ea(arg0), callRet0);
        arg0->field_0xC84 = 0u;
    }
}

VERIFY(0x0231E3D0, func_0231E3D0);
