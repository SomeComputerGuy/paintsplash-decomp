#include "paintsplash.h"

struct Cursor023462A8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Cursor023462A8, mField0x4, 0x4);

static u32 decrementFieldAndCopyByte_023462A8(Cursor023462A8* self, u8* outByte)
{
    PAINTSPLASH_FUNC(0x023462A8, u32, self, outByte);
    u32 remaining = self->mField0x4.get(), cursor = self->mField0x0.get();
    if (remaining == 0) return 0x10u;
    self->mField0x4 = remaining - 1u, self->mField0x0 = cursor + 1u;
    *gabi::at<be<u8>>(gabi::ea(outByte)) = *gabi::at<be<u8>>(self->mField0x0.get() - 1u);
    return 0u;
}

VERIFY(0x023462A8, decrementFieldAndCopyByte_023462A8);
