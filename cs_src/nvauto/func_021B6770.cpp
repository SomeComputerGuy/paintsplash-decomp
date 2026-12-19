#include "paintsplash.h"
#include "Class_021B6770.h"

struct Frame_021B6770 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_021B6770(Class_021B6770* arg0)
{
    PAINTSPLASH_FUNC(0x021B6770, void, arg0);
    gabi::Local<Frame_021B6770> frame;
    s32 temp_r3;

    if ((s32)arg0->field_0x1.get() != 0) {
        gabi::call<void>(0x02138850, gabi::ea(arg0) + 0x1640);
        gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x20C.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x208.get());
        gabi::call<void>(0x025A386C, (s32)gabi::ea(frame.get()->sp8));
        temp_r3 = (s32)arg0->field_0x2B6C.get();
        if (temp_r3 != 0) {
            gabi::call<void>(0x0241406C, temp_r3);
            arg0->field_0x2B6C = 0;
        }
        gabi::call<void>(0x02133160, gabi::ea(arg0));
    }
}

VERIFY(0x021B6770, func_021B6770);
