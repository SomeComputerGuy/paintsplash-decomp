#include "paintsplash.h"
#include "Class_02191A3C.h"

struct Frame_02191A3C {
    u8 sp8[0x20];
};

static void func_02191A3C(Class_02191A3C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02191A3C, void, arg0, arg1);
    gabi::Local<Frame_02191A3C> frame;

    gabi::call<void>(0x02747A1C, (s32)gabi::ea(frame.get()->sp8), 0x20, 0x1001F7E4);
    gabi::call<void>(0x026318A8, gabi::ea(arg0) + 0x288, (s32)gabi::ea(frame.get()->sp8));
    arg0->field_0xA58 = (s32)((s32)arg0->field_0xA58.get() & ~((s32)(arg1 & 0x20 ? 0u : (u32)1 << (arg1 & 0x1F))));
}

VERIFY(0x02191A3C, func_02191A3C);
