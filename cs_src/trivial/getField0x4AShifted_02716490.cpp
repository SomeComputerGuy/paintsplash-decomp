#include "paintsplash.h"

struct Holder02716490 {
    u8 _pad0x4A[0x4A];
    be<u16> mField0x4A;
};

PAINTSPLASH_OFFSET(Holder02716490, mField0x4A, 0x4A);

static u32 getField0x4AShifted_02716490(Holder02716490* self)
{
    PAINTSPLASH_FUNC(0x02716490, u32, self);
    return ((u32)self->mField0x4A << 3) & 0xFFFFFFF8u;
}

VERIFY(0x02716490, getField0x4AShifted_02716490);
