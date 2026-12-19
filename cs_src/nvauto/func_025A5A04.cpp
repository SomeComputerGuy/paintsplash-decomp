#include "paintsplash.h"
#include "Class_100876C8.h"

struct Frame_025A5A04 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_025A5A04(Class_100876C8* arg0)
{
    PAINTSPLASH_FUNC(0x025A5A04, void, arg0);
    gabi::Local<Frame_025A5A04> frame;

    if ((s32)arg0->field_0x44.get() != 0) {
        arg0->field_0x40 = 0;
    }
    gabi::call<void>(0x025A5998, gabi::ea(arg0), 0);
    if ((s32)arg0->field_0x30.get() != 0) {
        if (((s32)arg0->field_0x28.get() | (s32)arg0->field_0x2C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x28) != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x28.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x2C.get());
            gabi::call<void>(0x025C5F28, (s32)arg0->field_0x4.get(), (s32)gabi::ea(frame.get()->sp8));
        }
        gabi::store<s32>(gabi::ea(arg0) + 0x28, 0); gabi::store<s32>(gabi::ea(arg0) + 0x2C, 0);
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x38, 0); gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x11C, 0); gabi::store<u8>(gabi::ea(arg0) + 0x30, 0u);
}

VERIFY(0x025A5A04, func_025A5A04);
