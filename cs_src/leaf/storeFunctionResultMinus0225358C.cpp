#include "paintsplash.h"

struct Self0225358C {
    u8 _pad0x14[0x14];
    be<f32> mField0x14;
    u8 _pad0x18[4];
    be<f32> mField0x1C;
    u8 _pad0x20[0x10];
    be<f32> mField0x30;
};

PAINTSPLASH_OFFSET(Self0225358C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self0225358C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self0225358C, mField0x30, 0x30);

static void storeFunctionResultMinus0225358C(Self0225358C* self, f32 unusedF1, f32 current, f32 previous)
{
    PAINTSPLASH_FUNC(0x0225358C, void, self, unusedF1, current, previous);
    self->mField0x30 = current;
    f32 result = gabi::call<f32>(0x0225796C, current) - previous;
    self->mField0x14 = result, self->mField0x1C = result;
    gabi::call<void>(0x02252AA0, self);
}

VERIFY(0x0225358C, storeFunctionResultMinus0225358C);
