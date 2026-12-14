#include "paintsplash.h"

struct Object0260781C {
    u8 _pad0x114[0x114];
    be<u32> mField0x114;
};

PAINTSPLASH_OFFSET(Object0260781C, mField0x114, 0x114);

static void callWithIncrementedField0x114_0260781C(Object0260781C* self)
{
    PAINTSPLASH_FUNC(0x0260781C, void, self);
    gabi::call<void>(0x02607668, self, self->mField0x114 + 1u);
}

VERIFY(0x0260781C, callWithIncrementedField0x114_0260781C);
