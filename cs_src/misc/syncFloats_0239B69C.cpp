#include "paintsplash.h"

struct Self0239B69C {
    u8 _pad0x0[0xD4];
    be<f32> mFloat0xD4;
    be<f32> mFloat0xD8;
    be<f32> mFloat0xDC;
};

PAINTSPLASH_OFFSET(Self0239B69C, mFloat0xD4, 0xD4);
PAINTSPLASH_OFFSET(Self0239B69C, mFloat0xD8, 0xD8);
PAINTSPLASH_OFFSET(Self0239B69C, mFloat0xDC, 0xDC);

static void syncFloats_0239B69C(Self0239B69C* self, f32 value1, f32 value2, f32 value3, f32 value4)
{
    PAINTSPLASH_FUNC(0x0239B69C, void, self, value1, value2, value3, value4);
    f32 fieldD4 = self->mFloat0xD4;
    if (fieldD4 != value1) {
        self->mFloat0xD4 = value1;
        gabi::call<void>(0x0239B644u, self, 0u, value1);
    }
    f32 fieldD8 = self->mFloat0xD8;
    if (fieldD8 != value2) {
        self->mFloat0xD8 = value2;
        gabi::call<void>(0x0239B644u, self, 1u, value2);
    }
    f32 fieldDC = self->mFloat0xDC;
    if (fieldDC != value3) {
        self->mFloat0xDC = value3;
        gabi::call<void>(0x0239B644u, self, 2u, value3);
    }
}

VERIFY(0x0239B69C, syncFloats_0239B69C);
