#include "paintsplash.h"

struct Self0234F314 { u8 _pad0x10[0x10]; be<u32> mField0x10; u8 _pad0x14[0x70]; be<u32> mField0x84; };
struct Other0234F314 { be<u32> mField0x0; u8 _pad0x4[0x10]; be<s32> mField0x14; be<u32> mField0x18; };
PAINTSPLASH_OFFSET(Self0234F314, mField0x84, 0x84); PAINTSPLASH_OFFSET(Other0234F314, mField0x14, 0x14);

static u32 getLinkedOffset_0234F314(Self0234F314* self, Other0234F314* other)
{
    PAINTSPLASH_FUNC(0x0234F314, u32, self, other);
    const u32 base = self->mField0x84;
    if (base == 0 || self->mField0x10 != 0 || other->mField0x14 == -1 || (u32)other->mField0x0 != gabi::ea(self)) return 0;
    return base + other->mField0x18;
}

VERIFY(0x0234F314, getLinkedOffset_0234F314);
