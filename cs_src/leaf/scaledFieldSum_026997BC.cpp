#include "paintsplash.h"

struct RangeSource026997BC {
    u8 _pad0xA[0xA];
    be<u16> mField0xA;
    be<u16> mField0xC;
};

struct RangeOwner026997BC {
    gptr<RangeSource026997BC> mRange;
    u8 _pad0x4[0x2];
    be<u8> mField0x6;
};

PAINTSPLASH_OFFSET(RangeSource026997BC, mField0xA, 0xA);
PAINTSPLASH_OFFSET(RangeSource026997BC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(RangeOwner026997BC, mRange, 0x0);
PAINTSPLASH_OFFSET(RangeOwner026997BC, mField0x6, 0x6);

static u32 scaledFieldSum_026997BC(RangeOwner026997BC* self)
{
    PAINTSPLASH_FUNC(0x026997BC, u32, self);
    RangeSource026997BC* range = self->mRange.get();
    u32 sum = (u32)range->mField0xA + (u32)range->mField0xC;
    u32 product = sum * 0x30u;
    u32 aligned = product + ((256u - (product % 256u)) % 256u);
    return aligned * (u32)self->mField0x6;
}

VERIFY(0x026997BC, scaledFieldSum_026997BC);
