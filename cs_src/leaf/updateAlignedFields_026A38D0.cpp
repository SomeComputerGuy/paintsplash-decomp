#include "paintsplash.h"

struct AlignedSizes026A38D0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x4];
    be<u32> mSize0x10;
    u8 _pad0x14[0xC];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(AlignedSizes026A38D0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(AlignedSizes026A38D0, mSize0x10, 0x10);
PAINTSPLASH_OFFSET(AlignedSizes026A38D0, mField0x20, 0x20);

static void updateAlignedFields_026A38D0(AlignedSizes026A38D0* self)
{
    PAINTSPLASH_FUNC(0x026A38D0, void, self);
    u32 size = self->mSize0x10;
    u32 padded = size + 0xFu;
    u32 shifted = (padded << 31) | (padded >> 1);
    u32 aligned = (shifted & 0x7FFFFFF0u) + 0x10u;
    self->mField0x20 = aligned;
    self->mField0x8 = self->mField0x20 + (size << 4);
}

VERIFY(0x026A38D0, updateAlignedFields_026A38D0);
