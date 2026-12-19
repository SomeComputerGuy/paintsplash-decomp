#include "paintsplash.h"
#include "Class_10012F58.h"

struct Stack8_020FAF24 {
    u8 mBytes[0x14];
};

static s32 func_020FAF24(Class_10012F58* arg0)
{
    PAINTSPLASH_FUNC(0x020FAF24, s32, arg0);
    gabi::Local<Stack8_020FAF24> sp8;
    s32 temp_r31;

    gabi::call<s32>(0x020A6BE4, (s32)gabi::ea(sp8.get()), (s32)arg0->field_0x4.get(), 0);
    temp_r31 = gabi::call<s32>(0x020D99C0, gabi::load<s32>((s32)arg0->field_0x4.get() + 0x12C), (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x020A66F8, (s32)gabi::ea(sp8.get()), 2);
    return temp_r31;
}

VERIFY(0x020FAF24, func_020FAF24);
