#include "paintsplash.h"
#include "Class_024229B0.h"

struct Stack8_024229B0 {
    u8 mBytes[0xC];
};

static void func_024229B0(Class_024229B0* arg0)
{
    PAINTSPLASH_FUNC(0x024229B0, void, arg0);
    gabi::Local<Stack8_024229B0> sp8;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    gabi::call<s32>(0x02420F08, gabi::ea(arg0));
    if ((s32)arg0->field_0x110.get() != 0) {
        gabi::call<s32>(0x02631CDC, (s32)gabi::ea(sp8.get()), gabi::ea(arg0) + 0x18, 0x10046100);
        gabi::call<s32>(0x0217FE2C, (s32)arg0->field_0x110.get(), (s32)gabi::ea(sp8.get()));
        temp_r3 = (s32)arg0->field_0x110.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x4C), temp_r3);
        temp_r3_2 = (s32)arg0->field_0x110.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x54), temp_r3_2);
        temp_r3_3 = (s32)arg0->field_0x110.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x5C), temp_r3_3);
    }
}

VERIFY(0x024229B0, func_024229B0);
