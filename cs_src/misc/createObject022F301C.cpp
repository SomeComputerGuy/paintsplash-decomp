#include "paintsplash.h"
#include "g_globals.h"

struct Self022F301C {
    be<u32> mField0x0;
    be<f32> mFloat0x4;
    be<f32> mFloat0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<f32> mFloat0x1C;
    be<u32> mField0x20;
    be<f32> mFloat0x24;
    be<u8> mField0x28;
    be<u8> mField0x29;
    u8 _pad0x2A[2];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Self022F301C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self022F301C, mFloat0x4, 0x4);
PAINTSPLASH_OFFSET(Self022F301C, mFloat0x8, 0x8);
PAINTSPLASH_OFFSET(Self022F301C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self022F301C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self022F301C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self022F301C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self022F301C, mFloat0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self022F301C, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Self022F301C, mFloat0x24, 0x24);
PAINTSPLASH_OFFSET(Self022F301C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self022F301C, mField0x29, 0x29);
PAINTSPLASH_OFFSET(Self022F301C, mField0x2C, 0x2C);

static Self022F301C* createObject022F301C(Self022F301C* self)
{
    PAINTSPLASH_FUNC(0x022F301C, Self022F301C*, self);
    if (self == nullptr) {
        self = gabi::call<Self022F301C*>(0x02413DAC, 0x30u);
        if (self == nullptr) return self;
    }
    f32 value = g_100349E0.get();
    {
        self->mField0x0 = 0, self->mFloat0x1C = value, self->mField0x2C = 0x10034A84u, self->mField0xC = 0, self->mFloat0x8 = value, self->mField0x20 = 0, self->mFloat0x4 = value, self->mField0x14 = 0, self->mField0x18 = 0, self->mField0x10 = 0, self->mField0x28 = 0, self->mField0x29 = 0, self->mFloat0x24 = value;
    }
    return self;
}

VERIFY(0x022F301C, createObject022F301C);
