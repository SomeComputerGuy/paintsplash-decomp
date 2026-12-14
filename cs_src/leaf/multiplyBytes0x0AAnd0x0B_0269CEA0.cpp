#include "paintsplash.h"

struct Object0269CEA0 {
    u8 _pad0x0A[0x0A];
    be<u8> mField0x0A;
    be<u8> mField0x0B;
};

PAINTSPLASH_OFFSET(Object0269CEA0, mField0x0A, 0x0A);
PAINTSPLASH_OFFSET(Object0269CEA0, mField0x0B, 0x0B);

static u32 multiplyBytes0x0AAnd0x0B_0269CEA0(Object0269CEA0* self)
{
    PAINTSPLASH_FUNC(0x0269CEA0, u32, self);
    return ((self->mField0x0B * self->mField0x0A) << 8) & 0xFFFFFF00u;
}

VERIFY(0x0269CEA0, multiplyBytes0x0AAnd0x0B_0269CEA0);
