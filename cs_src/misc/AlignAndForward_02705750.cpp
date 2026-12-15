#include "paintsplash.h"

struct AlignBlock02705750 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    u8 _pad0x0C[0x28 - 0x0C];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(AlignBlock02705750, mField0x08, 0x08);
PAINTSPLASH_OFFSET(AlignBlock02705750, mField0x28, 0x28);

static u32 alignAndForward02705750(AlignBlock02705750* self, u32 sizeA, u32 unused, u32 count)
{
    PAINTSPLASH_FUNC(0x02705750, u32, self, sizeA, unused, count);
    u32 field0x28 = self->mField0x28, alignedA = (sizeA + 0x3Fu) & ~0x3Fu;
    self->mField0x08 = alignedA;
    return gabi::call<u32>(0x0274F6E4, gabi::at<u8>(gabi::ea(self) + 0x10), alignedA + 0x12C0u, ((field0x28 + 0x3Fu) & ~0x3Fu) * count, field0x28, count, 0x40u);
}

VERIFY(0x02705750, alignAndForward02705750);
