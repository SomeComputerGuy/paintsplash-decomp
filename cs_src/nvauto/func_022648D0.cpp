#include "paintsplash.h"
#include "Class_022AB2E4.h"

struct Frame_022648D0 {
    u8 sp8[0x4];
    u8 spC[0x1];
    u8 spD[0x3];
};

static void func_022648D0(Class_022AB2E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022648D0, void, arg0, arg1);
    gabi::Local<Frame_022648D0> frame;

    gabi::call<s32>(0x0225BB58, gabi::ea(arg0));
    gabi::call<void>(0x0226FBA8, gabi::ea(arg0) + 0x67C, arg1);
    gabi::store<u8>(gabi::ea(frame.get()->spC), arg0->field_0x64F.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0x1002A4E8); gabi::store<s8>(gabi::ea(frame.get()->spD), (s8)0);
    gabi::call<void>(0x0225C344, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1);
}

VERIFY(0x022648D0, func_022648D0);
