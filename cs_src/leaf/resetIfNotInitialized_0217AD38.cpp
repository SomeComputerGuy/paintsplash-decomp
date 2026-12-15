#include "paintsplash.h"

struct Self0217AD38 {
    u8 _pad0x1[1];
    be<u8> mField0x1;
    u8 _pad0x2[0x17];
    be<u8> mField0x19;
    u8 _pad0x1A[0x23A];
    be<u32> mField0x254;
};

PAINTSPLASH_OFFSET(Self0217AD38, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Self0217AD38, mField0x19, 0x19);
PAINTSPLASH_OFFSET(Self0217AD38, mField0x254, 0x254);

static u32 resetIfNotInitialized_0217AD38(Self0217AD38* self)
{
    PAINTSPLASH_FUNC(0x0217AD38, u32, self);
    if (self->mField0x1 == 0) {
        return gabi::ea(self);
    }
    if (self->mField0x19 != 0) {
        gabi::call<void>(0x02179FF8, reinterpret_cast<u8*>(self) + 0x18);
    }
    self->mField0x254 = 0;
    return gabi::call<u32>(0x02130294, self);
}

VERIFY(0x0217AD38, resetIfNotInitialized_0217AD38);
