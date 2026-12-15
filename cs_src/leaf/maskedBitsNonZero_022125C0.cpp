#include "paintsplash.h"

struct MaskedBits022125C0 {
    u8 _pad0x568[0x568];
    be<u32> mLow0x568;
    be<u32> mHigh0x56C;
};

PAINTSPLASH_OFFSET(MaskedBits022125C0, mLow0x568, 0x568);
PAINTSPLASH_OFFSET(MaskedBits022125C0, mHigh0x56C, 0x56C);

static u32 maskedBitsNonZero_022125C0(MaskedBits022125C0* self, u32 shift)
{
    PAINTSPLASH_FUNC(0x022125C0, u32, self, shift);
    u32 selected = ((shift & 0x20u) ? (u32)self->mLow0x568 : (u32)self->mHigh0x56C) & (1u << (shift & 31u));
    return (selected != 0u) ? 1u : 0u;
}

VERIFY(0x022125C0, maskedBitsNonZero_022125C0);
