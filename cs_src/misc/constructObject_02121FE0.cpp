#include "paintsplash.h"


struct Self02121FE0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self02121FE0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self02121FE0, mField0xC, 0xC);

static Self02121FE0* constructObject_02121FE0(Self02121FE0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02121FE0, Self02121FE0*, self, flags);
    if (self == nullptr) {
        return nullptr;
    }
    self->mField0x4 = 0x10016870u, self->mField0xC = 0x100168B0u;
    gabi::call<void>(0x02121FD0, self);
    Self02121FE0* result = gabi::call<Self02121FE0*>(0x0211F5FC, self, 0);
    if ((flags & 1u) != 0) {
        return gabi::call<Self02121FE0*>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x02121FE0, constructObject_02121FE0);
