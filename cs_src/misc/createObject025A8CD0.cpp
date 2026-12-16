#include "paintsplash.h"

struct Object025A8CD0 {
    u8 _pad0xB0[0xB0];
    be<u32> mField0xB0;
    be<u32> mField0xB4;
    be<u32> mField0xB8;
    be<u32> mField0xBC;
    be<u8> mByte0xC0;
    u8 _pad0xC1[0xC4 - 0xC1];
    be<f32> mField0xC4;
    be<f32> mField0xC8;
    be<f32> mField0xCC;
    be<u8> mByte0xD0;
    be<u8> mByte0xD1;
    u8 _pad0xD2[0xD4 - 0xD2];
    be<u32> mField0xD4;
    be<u32> mField0xD8;
};

PAINTSPLASH_OFFSET(Object025A8CD0, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Object025A8CD0, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Object025A8CD0, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object025A8CD0, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(Object025A8CD0, mByte0xC0, 0xC0);
PAINTSPLASH_OFFSET(Object025A8CD0, mField0xC4, 0xC4);
PAINTSPLASH_OFFSET(Object025A8CD0, mField0xC8, 0xC8);
PAINTSPLASH_OFFSET(Object025A8CD0, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(Object025A8CD0, mByte0xD0, 0xD0);
PAINTSPLASH_OFFSET(Object025A8CD0, mByte0xD1, 0xD1);
PAINTSPLASH_OFFSET(Object025A8CD0, mField0xD4, 0xD4);
PAINTSPLASH_OFFSET(Object025A8CD0, mField0xD8, 0xD8);

static Object025A8CD0* createObject025A8CD0(Object025A8CD0* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x025A8CD0, Object025A8CD0*, self, arg4);
    if (!self) {
        self =
            gabi::call<Object025A8CD0*>(0x02413DAC, 0xE0u);
        if (!self) {
            return self;
        }
    }
    self->mField0xD8 =
        0x10087960u;
    gabi::call<void>(0x02745FEC, gabi::ea(self) + 8, 7u, 0x18u, 0x025ABE28u);
    self->mField0xB0 =
        arg4;
    self->mField0xC4 =
        gabi::load<f32>(0x10087888u);
    self->mByte0xD0 =
        0;
    self->mField0xCC =
        gabi::load<f32>(0x10087890u);
    self->mByte0xD1 =
        0;
    self->mField0xC8 =
        gabi::load<f32>(0x1008788Cu);
    self->mByte0xC0 =
        0;
    self->mField0xBC =
        0;
    self->mField0xB8 =
        0;
    self->mField0xB4 =
        0;
    self->mField0xD4 =
        0;
    return self;
}

VERIFY(0x025A8CD0, createObject025A8CD0);
