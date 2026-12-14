#include "paintsplash.h"

struct Holder0209C1E0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Holder0209C1E0, mField0x10, 0x10);

static u32 decrementField0x10_0209C1E0(Holder0209C1E0* self)
{
    PAINTSPLASH_FUNC(0x0209C1E0, u32, self);
    self->mField0x10 -= 1;
    return self->mField0x10;
}

VERIFY(0x0209C1E0, decrementField0x10_0209C1E0);
