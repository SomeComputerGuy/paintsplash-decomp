#include "paintsplash.h"

struct ScaledHolder0271649C {
    u8 _pad0x4A[0x4A];
    be<u16> mField0x4A;
};

PAINTSPLASH_OFFSET(ScaledHolder0271649C, mField0x4A, 0x4A);

static u32 getScaledField0x4A_0271649C(ScaledHolder0271649C* self)
{
    PAINTSPLASH_FUNC(0x0271649C, u32, self);
    return (((u32)self->mField0x4A) << 3) & 0xFFFFFFF8u;
}

VERIFY(0x0271649C, getScaledField0x4A_0271649C);
