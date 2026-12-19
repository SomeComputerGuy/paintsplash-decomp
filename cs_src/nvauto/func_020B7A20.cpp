#include "paintsplash.h"
#include "Class_020B7A20.h"

struct Frame_020B7A20 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_020B7A20(Class_020B7A20* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020B7A20, void, arg0, arg1, arg2);
    gabi::Local<Frame_020B7A20> frame;
    s32 temp_r3;

    gabi::call<void>(0x020B79FC, gabi::ea(arg0), arg2);
    gabi::store<s8>(gabi::ea(arg0) + 1, (s8)1); gabi::store<s8>(gabi::ea(arg0), (s8)1);
    gabi::call<void>(0x020D55B8, (s32)arg0->field_0xC.get(), gabi::load<s32>(arg2 + 4), (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC));
    temp_r3 = (s32)arg0->field_0x8.get();
    if (temp_r3 != 0) {
        gabi::call<void>(0x020284D4, temp_r3, (s32)arg0->field_0xC.get(), arg1, gabi::load<s32>(gabi::ea(frame.get()->sp8)), gabi::load<s32>(gabi::ea(frame.get()->spC)));
    }
}

VERIFY(0x020B7A20, func_020B7A20);
