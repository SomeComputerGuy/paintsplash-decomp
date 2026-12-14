#include "paintsplash.h"

struct Flags020FB364 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Flags020FB364, mField0xC, 0xC);

static u32 getBit31OfField0xC_020FB364(Flags020FB364* self)
{
    PAINTSPLASH_FUNC(0x020FB364, u32, self);
    return (self->mField0xC >> 31) & 1u;
}

VERIFY(0x020FB364, getBit31OfField0xC_020FB364);
