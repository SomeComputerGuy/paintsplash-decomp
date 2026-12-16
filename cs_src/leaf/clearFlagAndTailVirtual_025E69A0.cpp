#include "paintsplash.h"

struct Vtable025E69A0 {
    u8 _pad0x18C[0x18C];
    be<u32> mField0x18C;
};

struct Object025E69A0 {
    u8 _pad0xA0[0xA0];
    gptr<Vtable025E69A0> mVtable0xA0;
    u8 _pad0x1891[0x1891];
    be<u8> mField0x1935;
};

PAINTSPLASH_OFFSET(Vtable025E69A0, mField0x18C, 0x18C);
PAINTSPLASH_OFFSET(Object025E69A0, mVtable0xA0, 0xA0);
PAINTSPLASH_OFFSET(Object025E69A0, mField0x1935, 0x1935);

static void clearFlagAndTailVirtual_025E69A0(Object025E69A0* self)
{
    PAINTSPLASH_FUNC(0x025E69A0, void, self);
    Vtable025E69A0* vtable = self->mVtable0xA0.get();
    self->mField0x1935 = 0, gabi::tail_ptr<void>(vtable->mField0x18C, self);
}

VERIFY(0x025E69A0, clearFlagAndTailVirtual_025E69A0);
