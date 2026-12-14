#include "paintsplash.h"

struct Object026D1674 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object026D1674, mField0x8, 0x8);

static u32 isField0x8AtLeast0x20200_026D1674(Object026D1674* self)
{
    PAINTSPLASH_FUNC(0x026D1674, u32, self);
    return self->mField0x8 >= 0x20200u ? 1u : 0u;
}

VERIFY(0x026D1674, isField0x8AtLeast0x20200_026D1674);
