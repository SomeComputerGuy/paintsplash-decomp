#include "paintsplash.h"

struct Object0217B2C0 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
    u8 _pad0x1D8[0x1D8];
    be<u32> mField0x1E0;
};

PAINTSPLASH_OFFSET(Object0217B2C0, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Object0217B2C0, mField0x1E0, 0x1E0);

static Object0217B2C0* allocateAndConstruct_0217B2C0(Object0217B2C0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0217B2C0, Object0217B2C0*, self, value);
    if (self == nullptr) {
        self = gabi::call<Object0217B2C0*>(0x02413DAC, 0x258u);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x0217B078, self, value);
    self->mVtable0x4 = 0x1001D33Cu;
    self->mField0x1E0 = self->mVtable0x4.get() + 0x60u;
    gabi::call<void>(0x0217B26C, self);
    return self;
}

VERIFY(0x0217B2C0, allocateAndConstruct_0217B2C0);
