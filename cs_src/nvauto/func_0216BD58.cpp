#include "paintsplash.h"
#include "Class_0216BD58.h"

struct Frame_0216BD58 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0216BD58(Class_0216BD58* arg0)
{
    PAINTSPLASH_FUNC(0x0216BD58, void, arg0);
    gabi::Local<Frame_0216BD58> frame;

    if ((s32)arg0->field_0x470.get() != 0) {
        arg0->field_0x470 = 0u;
        gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x464.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x460.get());
        gabi::call<void>(0x0216B9C8, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(gabi::ea(arg0) + 0x460, 0); gabi::store<s32>(gabi::ea(arg0) + 0x464, 0);
    }
}

VERIFY(0x0216BD58, func_0216BD58);
