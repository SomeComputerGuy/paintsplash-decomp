#include "paintsplash.h"

struct Self02372080 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Self02372080, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self02372080, mField0x30, 0x30);

static void destroyPair02372080(Self02372080* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02372080, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0241413C, self->mField0x30.get());
    gabi::call<void>(0x0241413C, self->mField0x2C.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02372080, destroyPair02372080);
