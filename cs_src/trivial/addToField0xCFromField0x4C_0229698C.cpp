#include "paintsplash.h"

struct Self0229698C {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    u8 _pad0x3C[0x3C];
    be<f32> mField0x4C;
};

PAINTSPLASH_OFFSET(Self0229698C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self0229698C, mField0x4C, 0x4C);

static void addToField0xCFromField0x4C_0229698C(Self0229698C* self, f32 amount)
{
    PAINTSPLASH_FUNC(0x0229698C, void, self, amount);
    self->mField0xC = self->mField0x4C + amount;
}

VERIFY(0x0229698C, addToField0xCFromField0x4C_0229698C);
