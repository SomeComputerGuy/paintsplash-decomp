#include "paintsplash.h"

struct StackC_02112694 {
    u8 mBytes[0x14];
};

struct Stack20_02112694 {
    u8 mBytes[0x14];
};

struct Stack34_02112694 {
    u8 mBytes[0x1C];
};

static void func_02112694(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02112694, void, arg0);
    gabi::Local<StackC_02112694> spC;
    gabi::Local<Stack20_02112694> sp20;
    gabi::Local<Stack34_02112694> sp34;
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f8;

    gabi::store<f32>(gabi::ea(spC.get()), gabi::load<f32>(arg0 + 4));
    temp_f13 = gabi::load<f32>(arg0 + 8);
    gabi::store<f32>(arg0 + 8, gabi::load<f32>(arg0 + 0x20));
    gabi::store<f32>(gabi::ea(sp20.get()), gabi::load<f32>(arg0 + 0x18));
    gabi::store<f32>(gabi::ea(sp34.get()), gabi::load<f32>(arg0 + 0x2C));
    temp_f11 = gabi::load<f32>(arg0 + 0x10);
    gabi::store<f32>(arg0 + 0x2C, gabi::load<f32>(arg0 + 0x38));
    temp_f8 = gabi::load<f32>(arg0 + 0x30);
    gabi::store<f32>(arg0 + 0x30, gabi::load<f32>(arg0 + 0xC));
    temp_f0 = gabi::load<f32>(arg0 + 0x34);
    gabi::store<f32>(arg0 + 0x34, gabi::load<f32>(arg0 + 0x1C));
    temp_f13_2 = gabi::load<f32>(arg0 + 0x24);
    gabi::store<f32>(arg0 + 0x24, gabi::load<f32>(gabi::ea(sp20.get())));
    gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(gabi::ea(spC.get())));
    gabi::store<f32>(arg0 + 0x1C, temp_f0);
    gabi::store<f32>(arg0 + 0x20, temp_f13);
    gabi::store<f32>(arg0 + 0xC, temp_f8);
    gabi::store<f32>(arg0 + 0x18, temp_f13_2);
    gabi::store<f32>(arg0 + 4, temp_f11);
    gabi::store<f32>(arg0 + 0x38, gabi::load<f32>(gabi::ea(sp34.get())));
}

VERIFY(0x02112694, func_02112694);
