#include "paintsplash.h"

struct Fields02337C28 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x24 - 0xC];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Fields02337C28, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Fields02337C28, mField0x24, 0x24);

static u32 classifyMaskedField0x8_02337C28(Fields02337C28* self)
{
    PAINTSPLASH_FUNC(0x02337C28, u32, self);
    u32 masked = self->mField0x8.get() & 0x1E8u;
    if (masked == 0 || (masked & (masked - 1u)) != 0) return 0u;
    return (masked & self->mField0x24.get()) == 0 ? 1u : 2u;
}

VERIFY(0x02337C28, classifyMaskedField0x8_02337C28);
