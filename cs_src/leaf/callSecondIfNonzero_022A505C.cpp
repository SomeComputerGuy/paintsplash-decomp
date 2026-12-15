#include "paintsplash.h"

struct Object022A505C {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object022A505C, mField0x1C, 0x1C);

static void callSecondIfNonzero_022A505C(Object022A505C* self)
{
    PAINTSPLASH_FUNC(0x022A505C, void, self);
    u32 result = gabi::call<u32>(0x02297374, self->mField0x1C.get());
    if (result != 0) {
        gabi::call<void>(0x02298004, self->mField0x1C.get());
    }
}

VERIFY(0x022A505C, callSecondIfNonzero_022A505C);
