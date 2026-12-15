#include "paintsplash.h"

struct Object023105B4 {
    u8 _opaque;
};

struct Range023105B4 {
    u8 _pad0x70[0x70];
    be<f32> mField0x70;
    u8 _pad0x74[4];
    be<f32> mField0x78;
};

struct Values023105B4 {
    be<f32> mFirst0x00;
    be<f32> mSecond0x04;
    be<u32> mThird0x08;
};

PAINTSPLASH_OFFSET(Range023105B4, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Range023105B4, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Values023105B4, mFirst0x00, 0x00);
PAINTSPLASH_OFFSET(Values023105B4, mSecond0x04, 0x04);
PAINTSPLASH_OFFSET(Values023105B4, mThird0x08, 0x08);

static u32 processObjectEntry023105B4(Object023105B4* self)
{
    PAINTSPLASH_FUNC(0x023105B4, u32, self);
    u32 linked = gabi::call<u32>(0x02306A78, self);
    u32 value = gabi::load<u32>(linked + 0x8954u);
    if ((s32)value == 0) {
        u32 first = gabi::call<u32>(0x02306AC4, self);
        u32 second = gabi::call<u32>(0x0230C358, first);
        return gabi::call<u32>(0x02306A68, self, second);
    }
    Range023105B4* range = gabi::call<Range023105B4*>(0x02306A94, self);
    gabi::Local<Values023105B4> values;
    gabi::call<void>(0x022F15E8, values.get(), value);
    values->mSecond0x04 = gabi::fsubs_ppc(values->mSecond0x04, range->mField0x78);
    if (values->mSecond0x04 < range->mField0x70) {
        values->mSecond0x04 = range->mField0x70, gabi::call<void>(0x022F06D0, value, (f32)range->mField0x70);
        u32 first = gabi::call<u32>(0x02306AC4, self);
        u32 second = gabi::call<u32>(0x0230C358, first);
        gabi::call<u32>(0x02306A68, self, second);
    }
    return gabi::call<u32>(0x022F155C, value, (f32)values->mFirst0x00, (f32)values->mSecond0x04);
}

VERIFY(0x023105B4, processObjectEntry023105B4);
