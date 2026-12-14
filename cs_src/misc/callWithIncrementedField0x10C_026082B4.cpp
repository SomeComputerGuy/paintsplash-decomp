#include "paintsplash.h"

struct Object026082B4 {
    u8 _pad0x10C[0x10C];
    be<u32> mField0x10C;
};

PAINTSPLASH_OFFSET(Object026082B4, mField0x10C, 0x10C);

static void callWithIncrementedField0x10C_026082B4(Object026082B4* self)
{
    PAINTSPLASH_FUNC(0x026082B4, void, self);
    gabi::call<void>(0x02608218, self, self->mField0x10C + 1u);
}

VERIFY(0x026082B4, callWithIncrementedField0x10C_026082B4);
