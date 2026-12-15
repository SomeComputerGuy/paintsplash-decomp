#include "paintsplash.h"

struct Base02273330 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
    be<f32> mField0x30;
};

struct Self02273330 {
    u8 _pad0x8074[0x8074];
    be<u32> mFirst0x8074;
    be<u32> mSecond0x8078;
};

PAINTSPLASH_OFFSET(Base02273330, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Base02273330, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Base02273330, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Base02273330, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Base02273330, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Base02273330, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self02273330, mFirst0x8074, 0x8074);
PAINTSPLASH_OFFSET(Self02273330, mSecond0x8078, 0x8078);

static void updateFloatPair02273330(Self02273330* self)
{
    PAINTSPLASH_FUNC(0x02273330, void, self);
    Base02273330* base = gabi::call<Base02273330*>(0x0220B818);
    gabi::call<void>(0x022732FC, self->mFirst0x8074.get(), base->mField0x1C.get(), base->mField0x24.get());
    gabi::call<void>(0x022732FC, self->mSecond0x8078.get(), base->mField0x20.get(), base->mField0x28.get());
}

VERIFY(0x02273330, updateFloatPair02273330);
