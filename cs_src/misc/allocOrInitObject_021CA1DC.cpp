#include "paintsplash.h"

struct Object021CA1DC {
    be<u8> mField0x00;
    u8 _pad0x01[3];
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<f32> mField0x0C;
    u8 _pad0x10[0x18];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    u8 _pad0x30[0x30];
    be<u32> mField0x60;
};

PAINTSPLASH_OFFSET(Object021CA1DC, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object021CA1DC, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object021CA1DC, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Object021CA1DC, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Object021CA1DC, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object021CA1DC, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object021CA1DC, mField0x60, 0x60);

static Object021CA1DC* allocOrInitObject_021CA1DC(Object021CA1DC* self)
{
    PAINTSPLASH_FUNC(0x021CA1DC, Object021CA1DC*, self);
    if (self == nullptr) {
        self = gabi::call<Object021CA1DC*>(0x02413DAC, 0x64u);
        if (self == nullptr) {
            return self;
        }
    }
    f32 value = *gabi::at<be<f32>>(0x10021A9Cu);
    self->mField0x2C = 0, self->mField0x00 = 0, self->mField0x60 = 0x10021A68u, self->mField0x04 = 0, self->mField0x08 = 0, self->mField0x28 = 0, self->mField0x0C = value;
    return self;
}

VERIFY(0x021CA1DC, allocOrInitObject_021CA1DC);
